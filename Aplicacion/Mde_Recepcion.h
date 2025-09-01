/*
 * Mde_Recepcion.h
 *
 *  Created on: 13 nov. 2022
 *      Author: nicoa
 */

#ifndef MDE_RECEPCION_H_
#define MDE_RECEPCION_H_
#include "LPC845.h"

#define ESPERO_ENCABEZADOR 0
#define ESPERO_TUBO 1
#define ESPERO_CANT 2
#define ESPERO_NOMBRE 3

extern uint8_t nombre_pastilla[];
extern uint8_t flag_t1;
extern uint8_t flag_t2;
extern uint8_t flag_t3;
extern int cantidad;

void Mde_Recepcion(uint8_t );
int atoi(uint8_t dato);





#endif /* MDE_RECEPCION_H_ */
