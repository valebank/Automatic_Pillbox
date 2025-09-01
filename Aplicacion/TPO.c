/*
===============================================================================
 Name        : TPO.c
 Author      : $(author)
 Version     :
 Copyright   : $(copyright)
 Description : main definition
===============================================================================
*/

#include <cr_section_macros.h>
#include "Mde_TPO.h"
#include "Mde_Recepcion.h"
#include "LPC845.h"
#include "DR_Init.h"
#include "PR_Timers.h"
#include "PR_UART.h"

int main(void)
{
   	uint8_t dato;
	InitHw();
	while(1)
	{
		Mde_TPO();
		dato=RecibirSerie();
		if(dato!=-1)
		{
			Mde_Recepcion(dato);
		}
		TimerEvent();
	}
	return 0 ;

}
