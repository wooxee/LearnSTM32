#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "LED.h"
#include "OLED.h"
#include "Encoder.h"

int16_t Num;

int main(void)
{
	LED_Init();
	Encoder_Init();
	OLED_Init();
	
	OLED_ShowString(1, 1, "Current: ");
	
	while(1)
	{
		Num = Encoder_Get();
		if (Num > 8) Num = 8;
		if (Num < 0) Num = 0;
		
		uint16_t a = (1 << Num) - 1;
		
		OLED_ShowSignedNum(1, 9, Num, 5);
		GPIO_Write(GPIOA, ~a);
	}
}
