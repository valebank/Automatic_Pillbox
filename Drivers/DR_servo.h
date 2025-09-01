/*
 * DR_servo.h
 *
 *  Created on: 26 sep. 2022
 *      Author: pablo
 */

#ifndef DR_SERVO_H_
#define DR_SERVO_H_
#include "LPC845.h"
#include "DR_GPIO.h"

#define Encendido 0
#define Apagado 1

extern double talto;
extern double tbajo;

extern double talto2;
extern double tbajo2;

extern double talto3;
extern double tbajo3;

//#define Servo1 0,0
//#define Servo2 0,1
//#define Servo3 0,6

void pbajo(void);
void pbajo2(void);
void pbajo3(void);
void Initservo(void);
void palto(void);
void palto2(void);
void palto3(void);
void mdeservo(int);
uint8_t getKey(void);
void pos(void);


#endif /* DR_SERVO_H_ */
