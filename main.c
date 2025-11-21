#include "stm32f10x.h"                  // Device header
#include "delay.h"
#include "sys.h"
#include "ds18b20.h"
#include "usart.h"
int main(void)
{
        unsigned int value;
        ds18b20_init();
				uart_init(9600);
				delay_init();
			while(1)
        {       
    value = ds18b20_read();
		int val1=(value>>8)+5.2;
		int val2=value&0x0F;
					printf("%d.%d\r\n",val1,val2);
				delay_ms(500);
                }
}