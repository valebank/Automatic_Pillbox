/*
 * PR_Buzzer.c
 *
 *  Created on: 22 nov. 2022
 *      Author: nicoa
 */


#include "PR_Buzzer.h"
#include "PR_Timers.h"
#include "DR_GPIO.h"

void Buzzer(void)
{
	SetPIN(BUZZER,1);
	TimerStart(TIMER_BUZZER,1,TimerBajo,MILI);// Timer para la señal
	TimerStart(10,10,ApagarTimer,SEG);//Timer para que se apague
}
void TimerBajo (void)
{
	SetPIN(BUZZER,0);
	TimerStart(TIMER_BUZZER,1,TimerAlto,MILI);
}

void TimerAlto(void)
{
	SetPIN(BUZZER,1);
	TimerStart(TIMER_BUZZER,1,TimerBajo,MILI);

}

void ApagarTimer(void)
{
	TimerStop(TIMER_BUZZER);
}
