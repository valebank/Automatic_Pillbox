/*
 * Mde_Recepcion.c
 *
 *  Created on: 13 nov. 2022
 *      Author: nicoa
 */

#include "LPC845.h"
#include "Mde_Recepcion.h"
//#include "Mde_TPO.h"
#include "PR_UART.h"

/*
 * # 2 5 ibupirac $
 *
 */
uint8_t nombre_pastilla[32];
uint8_t flag_t1=0;
uint8_t flag_t2=0;
uint8_t flag_t3=0;
int cantidad;

void Mde_Recepcion(uint8_t dato)
{
	static int estado=ESPERO_ENCABEZADOR;
	static int cant=0;
	uint8_t i;


	switch( estado )
	{

	case ESPERO_ENCABEZADOR:
	{

		if(dato=='#')
		{
			estado=ESPERO_TUBO;
		}

		break;
	}
	case ESPERO_TUBO:
	{

		if(dato=='#')
		{
			estado=ESPERO_ENCABEZADOR;
		}
		if(dato=='1')
		{
			flag_t1=2;
			estado=ESPERO_CANT;
		}
		if(dato=='2')
		{
			flag_t2=2;
			estado=ESPERO_CANT;
		}
		if(dato=='3')
		{
			flag_t3=2;
			estado=ESPERO_CANT;
		}

		break;
	}
	case ESPERO_CANT:
	{

		if(dato=='#')
		{
			estado=ESPERO_ENCABEZADOR;
			flag_t1=0;
			flag_t2=0;
			flag_t3=0;
		}
		if(dato>='1' && dato<='9')
		{
			cantidad=atoi(dato);//Transformarlo a numero
			estado=ESPERO_NOMBRE;
		}
	}
	case ESPERO_NOMBRE:
	{

		if(dato=='#')
		{
			estado=ESPERO_ENCABEZADOR;
			flag_t1=0;
			flag_t2=0;
			flag_t3=0;
		}
		if(dato>= 'a' && dato <= 'z')
		{
			nombre_pastilla[cant]=dato;
			cant++;
		}
		if(dato=='$')
		{
			nombre_pastilla[cant]='\0';

			if(flag_t1==2)
			{
				flag_t1--;
			}
			if(flag_t2==2)
			{
				flag_t2--;
			}
			if(flag_t3==2)
			{
				flag_t3--;
			}

			estado=ESPERO_ENCABEZADOR;
			cant=0;
		}
		break;
	}

	}

}

