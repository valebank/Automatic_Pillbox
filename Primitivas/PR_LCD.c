/*
 * PR_LCD.c
 *
 *  Created on: 29 oct. 2022
 *      Author: pablo
 */
#include "DR_LCD.h"
#include "DR_GPIO.h"
#include "PR_LCD.h"

void LCD_Display(const char *string,uint8_t line,uint8_t pos)
{
	uint8_t i;
	LCD_Flush();
	switch(line)
	{
		case 0:
			LCD_Push(pos + (0x80|LINE_1_ADRESS),LCD_CONTROL);
			break;
		case 1:
			LCD_Push(pos + (0x80|LINE_2_ADRESS),LCD_CONTROL);
			break;
	}
	for(i=0;string[i]!='\0';i++)
	{
		LCD_Push(string[i],LCD_DATA);
	}
}

void LCD_Clear(void)
{
	SetPIN(LCD_D4, 0);
	SetPIN(LCD_D5, 0);
	SetPIN(LCD_D6, 0);
	SetPIN(LCD_D7, 0);

	SetPIN(LCD_RS, 0);
	SetPIN(LCD_E, 0);
}
