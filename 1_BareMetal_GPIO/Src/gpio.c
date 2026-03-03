/*
 * gpio.c
 *
 *  Created on: Sep 26, 2025
 *      Author: ajink
 */
#include "gpio.h"

/* GPIO initialization */
void GPIO_init(GPIO_Handle_t *pGPIOHandle)
{
	uint32_t temp = 0;
	/* enable the peripheral clock */
	GPIO_PCLK_Control(pGPIOHandle->GPIOx, ENABLE);

	/* configure the GPIOA Pin1 as output */
		// clear the gpio pin mode
	pGPIOHandle->GPIOx->MODER &= ~(GPIO_ANALOG << (pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber * 2));
		// set the pin 1 as output
	temp = pGPIOHandle->GPIO_PinConfig.GPIO_PinMode;
	pGPIOHandle->GPIOx->MODER |= (temp << (pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber * 2));

	/* configure the pin output type as push pull or open drain */
		// clear the gpio output type then configure
	temp = 0;
	pGPIOHandle->GPIOx->OTYPER &= ~(1U << pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber);			// clear the output type
	temp = pGPIOHandle->GPIO_PinConfig.GPIO_PinOType;
	pGPIOHandle->GPIOx->OTYPER |= (temp << pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber);			// set the output type

	/* configure pull up or pull down*/
		// clear the configuration
	temp = 0;
	pGPIOHandle->GPIOx->PUPDR &= ~(GPIO_PIN_RESV_PUPDR << (pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber * 2));
		// set the configuration
	temp = pGPIOHandle->GPIO_PinConfig.GPIO_PinPuPdControl;
	pGPIOHandle->GPIOx->PUPDR |= (temp << (pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber * 2));

	/* configure the speed here */
	temp = 0;
	pGPIOHandle->GPIOx->OSPEEDER &= ~(GPOI_SPEED_HIGH << (pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber * 2));
	temp = pGPIOHandle->GPIO_PinConfig.GPIO_PinSpeed;
	pGPIOHandle->GPIOx->OSPEEDER |= (temp << (pGPIOHandle->GPIO_PinConfig.GPIO_PinNumber * 2));
}

void GPIO_PCLK_Control(GPIO_RegDef_t *pGPIOx, uint8_t EnOrDi)
{
	if(EnOrDi == ENABLE)
	{
		if(pGPIOx == GPIOA)
		{
			GPIOA_ClkEn();
		}
		else if(pGPIOx == GPIOB)
		{
			GPIOB_ClkEn();
		}
		else if(pGPIOx == GPIOC)
		{
			GPIOC_ClkEn();
		}
		else if(pGPIOx == GPIOD)
		{
			GPIOD_ClkEn();
		}
		else if(pGPIOx == GPIOE)
		{
			GPIOE_ClkEn();
		}
		else if(pGPIOx == GPIOF)
		{
			GPIOF_ClkEn();
		}
		else if(pGPIOx == GPIOG)
		{
			GPIOG_ClkEn();
		}
		else if(pGPIOx == GPIOH)
		{
			GPIOH_ClkEn();
		}
		else if(pGPIOx == GPIOI)
		{
			GPIOI_ClkEn();
		}
	}
	else
	{
		/*TODO: disable the peripheral */
	}
}

void GPIO_ClkDisable(void)
{
}

