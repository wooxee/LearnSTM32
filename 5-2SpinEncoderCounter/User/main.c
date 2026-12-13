#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "LED.h"
#include "OLED.h"
#include "Encoder.h"

int16_t Num;

int main(void)
{
	OLED_Init();
	Encoder_Init();
	
	OLED_ShowString(1, 1, "Num: ");
	
	while(1)
	{
//		Num += Encoder_Get();
		Num = Encoder_Get();
		if (0 < Num)
		{
			f
		}	
//		OLED_ShowSignedNum(1, 6, Encoder_Get(), 5);
	}
}
