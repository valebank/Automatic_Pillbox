

#ifndef PR_UART_H_
#define PR_UART_H_

#include "LPC845.h"
#include "DR_UART.h"

int16_t RecibirSerie ( void );
void TransmitirMsg ( uint8_t * );
void TransmitirByte ( uint8_t );

#endif /* PR_UART_H_ */
