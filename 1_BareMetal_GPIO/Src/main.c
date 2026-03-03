#include <stdint.h>

#include "stm32f401xx.h"
#include "gpio.h"

void delay_ms(void);

GPIO_Handle_t *pGPIOA;

int main(void)
{
	GPIO_Handle_t GPIOA_1;
	GPIOA_1.GPIOx = GPIOA;
	GPIOA_1.GPIO_PinConfig.GPIO_PinNumber = GPIO_PIN_1;
	GPIOA_1.GPIO_PinConfig.GPIO_PinMode = GPIO_OUTPUT;
	GPIOA_1.GPIO_PinConfig.GPIO_PinPuPdControl = GPIO_PIN_PU;
	GPIOA_1.GPIO_PinConfig.GPIO_PinOType = GPIO_OP_TYPE_PP;
	GPIOA_1.GPIO_PinConfig.GPIO_PinSpeed = GPIO_SPEED_LOW;

	GPIO_init(&GPIOA_1);

	while(1)
	{
		GPIOA->ODR |= (1 << GPIO_PIN_1);
		delay_ms();
		GPIOA->ODR &= ~(1 << GPIO_PIN_1);
		delay_ms();
	}
	return 0;
}

void delay_ms(void)
{
	uint32_t i = 0;
	for(i=0; i< 300000; i++)
	{
		__asm("NOP");
	}
}
