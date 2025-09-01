
#include "DR_UART.h"

uint8_t buf_tx[TAM_TX];
uint8_t buf_rx[TAM_TX];

uint32_t in_tx,out_tx,in_rx,out_rx;

uint8_t primerDato = 1;

void UART1_Init(void)
{

	//Habilito UART1
		SYSCON->SYSAHBCLKCTRL0 |=(1<<15);
		//RESET UART1
		SYSCON->PRESETCTRL0 &= ~(1<<15);
		SYSCON->PRESETCTRL0 |=(1<<15);
		//HAB CLK A LA SWM
		SYSCON->SYSAHBCLKCTRL0 |=(1<<7);
		//Pongo todos en 0 y configuro los pines 16 pin TX y 17 pin RX
		PINASSIGN1 &= ~(0x00FFFFF00);
		PINASSIGN1 = (16 << 8) | (17 << 16);

		//CFG
		USART1->CFG=(0<<0)|(1<<2)|(0<<4)|(0<<6)|(0<<9)|(0<<11);
		//CFG INTR POR RX
		USART1->INTENSET |= 1<<0;

		//CONF DEL BAUDRATE
		UART1CLKSEL=0;
		USART1->BRG=(FREQ_PRINCIPAL/(115200*16));
		//Habilito las interrupciones del UART1
		ISER0|=(1<<4);

		//Cuando termino la configuracion habilito la UART1
		USART1->CFG|=1;

	return;
}


void UART1_IRQHandler (void)
{
	uint32_t stat = USART1->STAT;
	int32_t aux;

    // CASO RECEPCION
	if(stat & (1 << 0))
	{
		PushRx(USART1->RXDAT);
	}

	//CASO TRANSMISION
	if(stat & (1 << 2))
	{
		//Si hay algun dato mas por enviar lo mando, sino deshabilito las interrupciones:
		aux = PopTx();

		if ( aux != -1 )
			USART1->TXDAT = aux;
		else
			USART1->INTENCLR = 1<<2;
	}

}
int16_t PopTx ( void )
{
	int16_t retorno = -1;

	if ( out_tx != in_tx )
	{
		retorno = buf_tx[out_tx];
		out_tx++;
		out_tx%=TAM_TX;
	}

	return retorno;
}

int16_t PopRx ( void )
{
	int16_t retorno = -1;

	if ( out_rx != in_rx )
	{
		retorno = buf_rx[out_rx];
		out_rx++;
		out_rx%=TAM_RX;
	}

	return retorno;

}

void PushTx ( uint8_t dato )
{
	buf_tx[in_tx] = dato;
	in_tx++;
	in_tx%= TAM_TX;

	//Cuando pongo un dato en el buffer habilito la interrupcion para que me avise cuando se envio:
	USART1->INTENSET |= 1<<2;
}

void PushRx ( uint8_t dato )
{
	buf_rx[in_rx] = dato;
	in_rx++;
	in_rx%= TAM_RX;

}



