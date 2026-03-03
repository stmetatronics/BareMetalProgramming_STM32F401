/*
 * gpio.h
 *
 *  Created on: Sep 26, 2025
 *      Author: ajink
 */

#ifndef GPIO_H_
#define GPIO_H_

#include "stm32f401xx.h"

/* */
#define 	GPIOAEN		(1UL<<0)
#define 	GPIOBEN		(1UL<<1)
#define 	GPIOCEN		(1UL<<2)
#define 	GPIODEN		(1UL<<3)
#define 	GPIOEEN		(1UL<<4)
#define 	GPIOFEN		(1UL<<5)
#define 	GPIOGEN		(1UL<<6)
#define 	GPIOHEN		(1UL<<7)
#define 	GPIOIEN		(1UL<<8)

/* Enable the peripheral clock */
#define 	GPIOA_ClkEn()	(RCC->AHB1ENR |= GPIOAEN)
#define 	GPIOB_ClkEn()	(RCC->AHB1ENR |= GPIOBEN)
#define 	GPIOC_ClkEn()	(RCC->AHB1ENR |= GPIOCEN)
#define 	GPIOD_ClkEn()	(RCC->AHB1ENR |= GPIODEN)
#define 	GPIOE_ClkEn()	(RCC->AHB1ENR |= GPIOEEN)
#define 	GPIOF_ClkEn()	(RCC->AHB1ENR |= GPIOFEN)
#define 	GPIOG_ClkEn()	(RCC->AHB1ENR |= GPIOGEN)
#define 	GPIOH_ClkEn()	(RCC->AHB1ENR |= GPIOHEN)
#define 	GPIOI_ClkEn()	(RCC->AHB1ENR |= GPIOIEN)

/* Disable the peripheral clock */
#define 	GPIOA_ClkDs()	(RCC->AHB1ENR &= ~GPIOAEN)
#define 	GPIOB_ClkDs()	(RCC->AHB1ENR &= ~GPIOBEN)
#define 	GPIOC_ClkDs()	(RCC->AHB1ENR &= ~GPIOCEN)
#define 	GPIOD_ClkDs()	(RCC->AHB1ENR &= ~GPIODEN)
#define 	GPIOE_ClkDs()	(RCC->AHB1ENR &= ~GPIOEEN)
#define 	GPIOF_ClkDs()	(RCC->AHB1ENR &= ~GPIOFEN)
#define 	GPIOG_ClkDs()	(RCC->AHB1ENR &= ~GPIOGEN)
#define 	GPIOH_ClkDs()	(RCC->AHB1ENR &= ~GPIOHEN)
#define 	GPIOI_ClkDs()	(RCC->AHB1ENR &= ~GPIOIEN)

/* define the gpio port pins here */
#define GPIO_PIN_0 		0
#define GPIO_PIN_1 		1
#define GPIO_PIN_2 		2
#define GPIO_PIN_3 		3
#define GPIO_PIN_4 		4
#define GPIO_PIN_5 		5
#define GPIO_PIN_6 		6
#define GPIO_PIN_7 		7
#define GPIO_PIN_8 		8
#define GPIO_PIN_9 		9
#define GPIO_PIN_10 	10
#define GPIO_PIN_11 	11
#define GPIO_PIN_12 	12
#define GPIO_PIN_13 	13
#define GPIO_PIN_14 	14
#define GPIO_PIN_15 	15

/* define the GPIO pin modes */
#define GPIO_INPUT 		0x0
#define GPIO_OUTPUT 	0x1
#define GPIO_ALTFUN 	0x2
#define GPIO_ANALOG 	0x3



/*
 * GPIO pin possible output types
 */
#define GPIO_OP_TYPE_PP   0
#define GPIO_OP_TYPE_OD   1


/*
 * @GPIO_PIN_SPEED
 * GPIO pin possible output speeds
 */
#define GPIO_SPEED_LOW			0
#define GPIO_SPEED_MEDIUM		1
#define GPIO_SPEED_FAST			2
#define GPOI_SPEED_HIGH			3


/*
 * GPIO pin pull up AND pull down configuration macros
 */
#define GPIO_NO_PUPD   			0
#define GPIO_PIN_PU				1
#define GPIO_PIN_PD				2
#define GPIO_PIN_RESV_PUPDR 	3

/*
 * GPIO config structure
 */
typedef struct
{
	uint8_t GPIO_PinNumber;
	uint8_t GPIO_PinMode;
	uint8_t GPIO_PinSpeed;
	uint8_t GPIO_PinPuPdControl;
	uint8_t GPIO_PinOType;
	uint8_t GPIO_PinAltFunMode;
}GPIO_PinConfig_t;

/*
 * This is a Handle structure for a GPIO pin
 */
typedef struct
{
	GPIO_RegDef_t *GPIOx;
	GPIO_PinConfig_t GPIO_PinConfig;
}GPIO_Handle_t;

/* define the GPIO related prototypes */
void GPIO_init(GPIO_Handle_t *pGPIOHandle);
void GPIO_PCLK_Control(GPIO_RegDef_t *pGPIOx, uint8_t EnOrDi);
void GPIO_ClkEnable(void);
void GPIO_ClkDisable(void);

#endif /* GPIO_H_ */
