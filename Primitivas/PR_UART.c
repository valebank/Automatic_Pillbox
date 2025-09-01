
#include "PR_UART.h"

void TransmitirMsg ( uint8_t * buffer)
{
	int i=0;
	while( buffer[i]!='\0' )
	{
		PushTx(buffer[i]);
		i++;
	}
	if(buffer[i]=='\0')
	{
		buffer[i]='\n';
		PushTx(buffer[i]);
	}

}

void TransmitirByte ( uint8_t dato )
{
	PushTx(dato);
}


int16_t RecibirSerie ( void )
{
	return PopRx();
}

