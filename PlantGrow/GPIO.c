/**
 * @file GPIO.c
 *
 * @brief Source code for the GPIO driver.
 *
 * This file contains the function definitions for the GPIO driver.
 * It interfaces with the following:
 *  - User LED (RGB) Tiva C Series TM4C123G LaunchPad
 *
 * To verify the pinout of the user LED, refer to the Tiva C Series TM4C123G LaunchPad User's Guide
 * Link: https://www.ti.com/lit/pdf/spmu296
 *
 * 
 */

#include "GPIO.h"

const uint8_t RGB_RED = 0x02;
const uint8_t RGB_BLUE = 0x04;
const uint8_t RGB_GREEN = 0x08;

void GPIO_PLANT_PINS_Init(void){
	//Enable port A, E,and F.
	SYSCTL->RCGCGPIO |=  0x31;
	
	//Plant pin direction
	GPIOA->DIR |= 0xC0; //1100_0000 pin 6, 7 out.
	GPIOE->DIR |= 0x0C; //0000_1100 pin 2, 3 out.
	GPIOF->DIR |= 0x0E; //0000_1110 pin 1, 2, 3 out; pin 0, 4 in.
	
	//Plant Pin Function select
	GPIOA->AFSEL &= ~0xC0;	// &= ~ sets specified pins to 0.
	GPIOE->AFSEL &= ~0x0C;
	GPIOF->AFSEL &= ~0x0E;
	
	//Plant pin digital enable
	GPIOA->DEN |= 0xC0;	 // |= sets specified pins to 1.
	GPIOE->DEN |= 0x0C;
	GPIOF->DEN |= 0x0E;
	
	//Plant pin pull up and pull down resistors
	GPIOA->PUR |= 0xC0;
	GPIOE->PUR |= 0x04;
	GPIOE->PDR |= 0x08;
	GPIOF->PUR |= 0x1F;
	
	
	//Plant pin Data Init
	GPIOA->DATA &= ~0xC0; // all digital pins are initally set to 0.
	GPIOE->DATA &= ~0x0C;
	GPIOF->DATA &= ~0x0E;
	
	//Plant pin 2 sensor on
	GPIOE->DATA |= 0x04;
	
}

void Pump_on(void){
	GPIOA->DATA |= 0x40;
}

void Pump_off(void){
	GPIOA->DATA &= ~0x40;
}

void Light_on(void){
	GPIOA->DATA |= 0x80;
}

void Light_off(void){
	GPIOA->DATA &= ~0x80;
}

void RGB_LED_Output(uint8_t led_value)
{
	// Set the output of the RGB LED
	GPIOF->DATA = (GPIOF->DATA & 0xF1) | led_value;
}

