/*
 * PR_LCD.h
 *
 *  Created on: 29 oct. 2022
 *      Author: pablo
 */

#ifndef PR_LCD_H_
#define PR_LCD_H_
#include "LPC845.h"
#define LINE_1_ADRESS 0x00
#define LINE_2_ADRESS 0x40
#define LCD_DATA 0


void LCD_Display(const char *string,uint8_t line,uint8_t pos);
void LCD_Clear(void);

#endif /* PR_LCD_H_ */
