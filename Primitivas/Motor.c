/*
 * Motor.c
 *
 *  Created on: 18 nov. 2022
 *      Author: nicoa
 */
#include "DR_servo.h"
#include "PR_Timers.h"
#include "Motor.h"

void PrenderMotor(int servo)
{
	if(servo==1)
	{
		talto=3;
		tbajo=37;
	}
	if(servo==2)
	{
		talto2=3;
		tbajo2=37;
	}
	if(servo==3)
	{
		talto3=3;
		tbajo3=37;
	}

	TimerStart(6,500, pos,MILI);

}
