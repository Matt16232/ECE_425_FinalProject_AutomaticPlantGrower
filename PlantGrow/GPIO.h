/**
 * @file GPIO.h
 *
 * @brief Header file for the GPIO driver.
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

#include "TM4C123GH6PM.h"
#include "SysTick_Delay.h"


void GPIO_PLANT_PINS_Init(void);
// Initializes all the digital pins that the project will use
void Pump_on(void);
//turns the pump on
void Pump_off(void);
//turns the pump off
void Light_on(void);
//turns the light on
void Light_off(void);
//turns the light off
void RGB_LED_Output(uint8_t led_value);
//turns the light a specific color

