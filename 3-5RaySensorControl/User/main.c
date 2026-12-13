#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "LED.h"
#include "LightSensor.h"


int main(void)
{
	LED_Init();
	LightSensor_Init();
	
	while(1)
	{
		if (LightSensor_Get() == 1) // 被挡住光
		{ 
			if (GPIO_ReadOutputDataBit(GPIOA, GPIO_Pin_1) == 0) // 且绿灯是亮的
			{
				LED2_ON(); // 红灯亮
				LED1_OFF(); // 绿灯灭
			}
		}
		else // 没被挡住光
		{
			if (GPIO_ReadOutputDataBit(GPIOA, GPIO_Pin_1) == 1) // 且绿灯是灭的
			{
				LED2_OFF(); // 红灯灭
				LED1_ON(); //绿灯亮
			}
		}
	}
}
