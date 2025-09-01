/*
 * DR_LCD.c
 *
 *  Created on: 27 oct. 2022
 *      Author: pablo
 */
#include "DR_LCD.h"
#include "DR_GPIO.h"
#include "DR_Init.h"
#include "PR_Timers.h"

uint8_t escrito=0;
uint8_t leido=0;
uint8_t buf_lcd[TAM_BUF];

void LCD_Starup(void)
{
	uint8_t i;

	SetPIN(LCD_E, 0);
	g_lcdDelay = 20;//30; // Demora inicial
	while(g_lcdDelay);

	for(i = 0; i < 3; i++)
	{
		SetPIN(LCD_D4, 1); // Configuracion en 8 bits
		SetPIN(LCD_D5, 1);
		SetPIN(LCD_D6, 0);
		SetPIN(LCD_D7, 0);

		SetPIN(LCD_RS, 0);
		SetPIN(LCD_E, 1);
		SetPIN(LCD_E, 0);
		g_lcdDelay = 4;//4;
		while (g_lcdDelay);
	}

// Configuracion en 4 bits
	SetPIN(LCD_D4, 0);
	SetPIN(LCD_D5, 1);
	SetPIN(LCD_D6, 0);
	SetPIN(LCD_D7, 0);

	SetPIN(LCD_RS, 0);
	SetPIN(LCD_E, 1);
	SetPIN(LCD_E, 0);


	g_lcdDelay = 2;//3; // Demora inicial
	while(g_lcdDelay);

// A partir de aca el LCD pasa a 4 bits !!!
	LCD_Push(0x28, LCD_CONTROL); // DL = 0: 4 bits de datos
// N = 1 : 2 lineas
// F = 0 : 5x7 puntos

	LCD_Push(0x08, LCD_CONTROL); // D = 0 : display OFF
// C = 0 : Cursor OFF
// B = 0 : Blink OFF

	LCD_Push(0x01, LCD_CONTROL); // clear display

	LCD_Push(0x06, LCD_CONTROL); // I/D = 1 : Incrementa puntero
// S = 0 : NO Shift Display

// Activo el LCD y listo para usar !
	LCD_Push(0x0C , LCD_CONTROL); // D = 1 : display ON
// C = 0 : Cursor OFF
// B = 0 : Blink OFF
	g_lcdDelay = 3; // Demora inicial
	while(g_lcdDelay);
	g_lcdDelay = 3; // Demora inicial
	while(g_lcdDelay);
	g_lcdDelay = 3; // Demora inicial
	while(g_lcdDelay);
	g_lcdDelay = 3; // Demora inicial
	while(g_lcdDelay);
	g_lcdDelay = 3; // Demora inicial
	while(g_lcdDelay);

}


void LCD_Flush ( void )
{
	leido = 0;
	escrito = 0;
}

void LCD_Push(uint8_t data, uint8_t control)
{


	buf_lcd[escrito] = ( data >> 4 ) & 0x0F;
	if(control == LCD_CONTROL)
		buf_lcd[escrito] |= 0x80;

	escrito ++;
	escrito %= TAM_BUF;

	buf_lcd [escrito] = data & 0x0F;
	if(control == LCD_CONTROL)
		buf_lcd[escrito] |= 0x80;

	escrito ++;
	escrito %= TAM_BUF;

	//return 0;
}



int16_t LCD_Pop ( void )
{
	int16_t retorno = -1;
	if ( escrito != leido )
	{
		retorno = buf_lcd [ leido ];
		leido++;
		leido%=TAM_BUF;
	}
	return retorno;
}
void LCD_SendData(void)
{
	int32_t data;
	uint32_t i=0;
	data=LCD_Pop();
	if(data == -1)
	{
		return;
	}

	SetPIN(LCD_D7,((uint8_t)data)>>3 & 0x01);

	SetPIN(LCD_D6,((uint8_t)data)>>2 & 0x01);

	SetPIN(LCD_D5,((uint8_t)data)>>1 & 0x01);

	SetPIN(LCD_D4,((uint8_t)data)>>0 & 0x01);

	for(i=0;i<100;i++)


	if(data & 0x80)
	{
		SetPIN(LCD_RS,0);
	}
	else
	{
		SetPIN(LCD_RS,1);
	}

	SetPIN(LCD_E,1);
	SetPIN(LCD_E,1);
	SetPIN(LCD_E,1);
	SetPIN(LCD_E,0);
	SetPIN(LCD_E,0);
	SetPIN(LCD_E,0);

}


