/*
 * stm32f401xx.h
 *
 *  Created on: Sep 26, 2025
 *      Author: ajink
 */

#ifndef STM32F401XX_H_
#define STM32F401XX_H_

#include <stdint.h>

#define __vo volatile

//some generic macros
#define ENABLE 				1
#define DISABLE 			0
#define SET 				ENABLE
#define RESET 				DISABLE
#define GPIO_PIN_SET        SET
#define GPIO_PIN_RESET      RESET
#define FLAG_RESET         	RESET
#define FLAG_SET 			SET

/* define the processor peripheral addresses */


/* define the controller peripheral addresses */
#define AHB1_BUSADDR	0x40020000UL				// 0x4002_0000
#define AHB2_BUSADDR	0x50000000UL				// 0x5000_0000
#define APB1_BUSADDR	0x40000000UL				// 0x4000_0000
#define APB2_BUSADDR	0x40010000UL				// 0x4001_0000

/* define AHB1 connected peripherals structure */
#define GPIOA_BASEADDR	(AHB1_BUSADDR + 0x0000UL)
#define GPIOB_BASEADDR	(AHB1_BUSADDR + 0x0400UL)
#define GPIOC_BASEADDR	(AHB1_BUSADDR + 0x0800UL)
#define GPIOD_BASEADDR	(AHB1_BUSADDR + 0x0C00UL)
#define GPIOE_BASEADDR	(AHB1_BUSADDR + 0x0400UL)
#define GPIOF_BASEADDR	(AHB1_BUSADDR + 0x1000UL)
#define GPIOG_BASEADDR	(AHB1_BUSADDR + 0x1400UL)
#define GPIOH_BASEADDR	(AHB1_BUSADDR + 0x1800UL)
#define GPIOI_BASEADDR	(AHB1_BUSADDR + 0x1C00UL)

#define RCC_BASEADDR	(AHB1_BUSADDR + 0X3800UL)

/* define the GPIO structure here */
typedef struct
{
	__vo uint32_t MODER;		// offset: 0x00
	__vo uint32_t OTYPER;		// offset: 0x04
	__vo uint32_t OSPEEDER;		// offset: 0x08
	__vo uint32_t PUPDR;		// offset: 0x0C
	__vo uint32_t IDR;			// offset: 0x10
	__vo uint32_t ODR;			// offset: 0x14
	__vo uint32_t BSRR;			// offset: 0x18
	__vo uint32_t LCKR;			// offset: 0x1C
	__vo uint32_t AFR[2];		// offset: 0x20, 0X24
}GPIO_RegDef_t;

/* define the RCC register structure here */
typedef struct
{
	__vo uint32_t 	CR;				// 0X00
	__vo uint32_t 	PLLCFGR;		// 0X04
	__vo uint32_t 	CFGR;			// 0X08
	__vo uint32_t 	CIR;			// 0X0C
	__vo uint32_t 	AHB1RSTR;		// 0X10
	__vo uint32_t 	AHB2RSTR;		// 0X14
	__vo uint32_t 	AHB3RSTR;		// 0X18
	uint32_t 	reserved0;			// 0X1C
	__vo uint32_t 	APB1RSTR;		// 0X20
	__vo uint32_t 	APB2RSTR;		// 0X24
	uint32_t 	reserved1[2];		// 0X28, 0X2C
	__vo uint32_t 	AHB1ENR;		// 0X30
	__vo uint32_t 	AHB2ENR;		// 0X34
	__vo uint32_t 	AHB3ENR;		// 0X38
	uint32_t 	reserved2;			// 0X3C
	__vo uint32_t 	APB1ENR;		// 0X40
	__vo uint32_t 	APB2ENR;		// 0X44
	uint32_t 	reserved3[2];		// 0X48, 0X4C
	__vo uint32_t 	AHB1LPENR;		// 0X50
	__vo uint32_t 	AHB2LPENR;		// 0X54
	__vo uint32_t 	AHB3LPENR;		// 0X58
	uint32_t 	reserved4;			// 0X5C
	__vo uint32_t 	APB1LPENR;		// 0X60
	__vo uint32_t 	APB2LPENR;		// 0X64
	uint32_t 	reserved5[2];		// 0X68, 0X6C
	__vo uint32_t 	BDCR;			// 0X70
	__vo uint32_t 	CSR;			// 0X74
	uint32_t 	reserved6[2];		// 0X78, 0X7C
	__vo uint32_t 	SSCGR;			// 0X80
	__vo uint32_t 	PLLI2SCFGR;		// 0X84
}RCC_RegDef_t;

/* GPIO peripherals */
#define 	GPIOA	((GPIO_RegDef_t*)GPIOA_BASEADDR)
#define 	GPIOB	((GPIO_RegDef_t*)GPIOB_BASEADDR)
#define 	GPIOC	((GPIO_RegDef_t*)GPIOC_BASEADDR)
#define 	GPIOD	((GPIO_RegDef_t*)GPIOD_BASEADDR)
#define 	GPIOE	((GPIO_RegDef_t*)GPIOE_BASEADDR)
#define 	GPIOF	((GPIO_RegDef_t*)GPIOF_BASEADDR)
#define 	GPIOG	((GPIO_RegDef_t*)GPIOG_BASEADDR)
#define 	GPIOH	((GPIO_RegDef_t*)GPIOH_BASEADDR)
#define 	GPIOI	((GPIO_RegDef_t*)GPIOI_BASEADDR)

#define 	RCC		((RCC_RegDef_t *) RCC_BASEADDR)

#include "gpio.h"
#endif /* STM32F401XX_H_ */
