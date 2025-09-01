/*
 * Mde_TPO.h
 *
 *  Created on: 13 nov. 2022
 *      Author: nicoa
 */

#ifndef MDE_TPO_H_
#define MDE_TPO_H_

#include "LPC845.h"

#define ESPERANDO_PASTILLA 0
#define SOLTAR_PASTILLA 1
#define APAGADO 2

#define NO_PASTILLA 0
#define PASTILLA 1
void Timer_Led(void);
void Mde_TPO(void);
void Timer_NoPas(void);
void ClearDisplay(void);
uint8_t itoa(int cantidad);




#endif /* MDE_TPO_H_ */
