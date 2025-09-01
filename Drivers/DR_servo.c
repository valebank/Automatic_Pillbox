/*
 * DR_servo.c
 *
 *  Created on: 26 sep. 2022
 *      Author: pablo
 */
#include "PR_Timers.h"
#include "DR_GPIO.h"
#include "DR_servo.h"

double talto=2;
double tbajo=38;

double talto2=2;
double tbajo2=38;

double talto3=2;
double tbajo3=38;


void Initservo(void)
{
	SetPIN (Servo1, Encendido);
	SetPIN (Servo2, Encendido);
	SetPIN (Servo3, Encendido);

	TimerStart(3,talto, pbajo,MILI);
	TimerStart(4,talto2, pbajo2,MILI);
	TimerStart(5,talto3, pbajo3,MILI);
}

void pbajo(void)
{
	SetPIN (Servo1, Apagado);
	TimerStart(3,tbajo, palto,MILI);
}
void pbajo2(void)
{
	SetPIN (Servo2, Apagado);
	TimerStart(4,tbajo2, palto2,MILI);
}
void pbajo3(void)
{
	SetPIN (Servo3, Apagado);
	TimerStart(5,tbajo3, palto3,MILI);
}

void palto(void)
{
	SetPIN (Servo1, Encendido);
	TimerStart(3,talto, pbajo,MILI);
}
void palto2(void)
{
	SetPIN (Servo2, Encendido);
	TimerStart(4,talto2, pbajo2,MILI);
}
void palto3(void)
{
	SetPIN (Servo3, Encendido);
	TimerStart(5,talto3, pbajo3,MILI);
}

void pos(void)
{
	talto=2;
	tbajo=38;

	talto2=2;
	tbajo2=38;

	talto3=2;
	tbajo3=38;

}

