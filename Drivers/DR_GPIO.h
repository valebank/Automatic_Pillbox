#ifndef DR_GPIO_H_
#define DR_GPIO_H_

#include "LPC845.h"

#define LCD_RS 0,15
#define LCD_E  0,14
#define LCD_D4 0,9
#define LCD_D5 0,10
#define LCD_D6 0,11
#define LCD_D7 0,13

#define Servo1 1,0
#define Servo2 1,1
#define Servo3 1,2
#define BUZZER 0,1

//#define PIN_LED0	1,0
//#define PIN_LED1	1,1
//#define PIN_LED2	1,2
//#define PIN_LED3	0,1

void SetDIR (uint32_t Puerto, uint32_t Pin, uint32_t Direccion);	//Setea la dirección del pin especificado
void SetPIN (uint32_t Puerto, uint32_t Pin, uint32_t Estado);	//Setea el Estado (0 o 1) indicado en el pin especificado
uint32_t GetPIN (uint32_t Puerto, uint32_t Pin); //Devuelve el valor del pin especificado
void SetPINMODE_IN (uint32_t Pin_index, uint32_t Modo); 	//Pull-Down o Pull-Up
void SetPINMODE_OUT (uint32_t Pin_index, uint32_t Modo);	//Drain Mode
void initdisplay(void);


#endif /* DR_GPIO_H_ */
