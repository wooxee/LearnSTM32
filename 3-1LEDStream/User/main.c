#include "stm32f10x.h"                  // Device header
#include "Delay.h"

int main(void)
{
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);
	
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_All;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOA, &GPIO_InitStructure);
//	
	GPIO_Write(GPIOA, ~0x0000);
	while(1)
	{
//		GPIO_Write(GPIOA, ~0x0001);
//		Delay_ms(100);
//		uint16_t a = 0x0001;
//		for (int i = 0; i < 8; i ++ , a <<= 1)
//		{
//			GPIO_Write(GPIOA, ~a);
//			Delay_ms(100);
//		}
	}
}
