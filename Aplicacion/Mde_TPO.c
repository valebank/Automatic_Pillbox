/*
 * Mde_TPO.c
 *
 *  Created on: 13 nov. 2022
 *      Author: nicoa
 */
#include "LPC845.h"
#include "Mde_TPO.h"
#include "Mde_Recepcion.h"
#include "Motor.h"
#include "PR_Leds.h"
#include "PR_LCD.h"
#include "PR_Timers.h"
#include "PR_Buzzer.h"


uint8_t flag_led=0;
uint8_t flag_nopas=0;

void Mde_TPO(void)
{
	static uint8_t estado=APAGADO;

	switch(estado)
	{
	case APAGADO://Inicializa los motores y se pone a esperar las pastillas
	{
		estado=ESPERANDO_PASTILLA;
		break;
	}
	case ESPERANDO_PASTILLA :
	{
		if(flag_t1==PASTILLA)//Si quieren soltar una pastilla se modifica esto
		{
			estado=SOLTAR_PASTILLA;
		}
		if(flag_t2==PASTILLA)//Si quieren soltar una pastilla se modifica esto
		{
			estado=SOLTAR_PASTILLA;
		}
		if(flag_t3==PASTILLA)//Si quieren soltar una pastilla se modifica esto
		{
			estado=SOLTAR_PASTILLA;
		}
		if(flag_led==1)//Limpia el nombre de la pastilla
		{
			LCD_Display("              ",0,0);
			if(cantidad==0)
			{
				TimerStart(0,3,Timer_NoPas,SEG);
			}
			flag_led=0;
		}
		if(flag_nopas==1)//Muestra tubo vacio
		{
			LCD_Display("Tubo Vacio",0,0);
			TimerStart(1,2,ClearDisplay,SEG);
			flag_nopas=0;
		}
		if(flag_nopas==2)//Limpia tubo vacio
		{
			LCD_Display("              ",0,0);
			flag_nopas=0;
		}

		break;
	}
	case SOLTAR_PASTILLA:
	{
		if(flag_t1 == PASTILLA )
		{
			flag_t1=NO_PASTILLA;//Limpio el valor en la estructura
			PrenderMotor(1);
			LCD_Display( nombre_pastilla ,0,0);
			TimerStart(2,5,Timer_Led,SEG);//Prendo un led y con ello un led y la bocina
			cantidad--;
			TransmitirMsg(nombre_pastilla);//Actualizo base de datos
			Buzzer();
			estado=ESPERANDO_PASTILLA;
		}

		if(flag_t2==PASTILLA)
		{
			flag_t2=NO_PASTILLA;//Limpio el valor en la estructura
			PrenderMotor(2);
			LCD_Display(nombre_pastilla,0,0);//Muestro el nombre de la pastilla en el display
			TimerStart(2,5,Timer_Led,SEG);//Prendo un led y con ello un led y la bocina
			cantidad--;
			TransmitirMsg(nombre_pastilla);//Actualizo base de datos
			Buzzer();
			estado=ESPERANDO_PASTILLA;
		}

		if(flag_t3==PASTILLA)
		{
			flag_t3=NO_PASTILLA;//Limpio el valor en la estructura
			PrenderMotor(3);
			LCD_Display(nombre_pastilla,0,0);//Muestro el nombre de la pastilla en el display
			TimerStart(2,5,Timer_Led,SEG);//Prendo un led y con ello un led y la bocina
			cantidad--;
			TransmitirMsg(nombre_pastilla);//Actualizo base de datos
			Buzzer();
			estado=ESPERANDO_PASTILLA;
		}

		break;
	}
	default:
	{
		LCD_Display("ERROR",0,0);
		break;
	}
	}
}


void Timer_Led(void)
{
	flag_led=1;
	return;
}

uint8_t itoa(int cantidad)
{
	uint8_t dato;
	dato=(cantidad + 48) * 1;
	return dato;
}

void Timer_NoPas(void)
{
	flag_nopas=1;
}

void ClearDisplay(void)
{
	flag_nopas=2;
}

