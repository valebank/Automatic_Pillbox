/*
 * DR_LCD.h
 *
 *  Created on: 27 oct. 2022
 *      Author: pablo
 */

#ifndef DR_LCD_H_
#define DR_LCD_H_

#include "LPC845.h"

#define TAM_BUF 32
#define LCD_CONTROL 1
extern uint8_t g_lcdDelay;

void LCD_Starup(void);
void LCD_Push(uint8_t dato,uint8_t flag_rs);
void LCD_Flush ( void );
void LCD_SendData(void);
int16_t LCD_Pop ( void );


#endif /* DR_LCD_H_ */
