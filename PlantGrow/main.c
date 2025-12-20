/*
 * @file main.c
 *
 * @brief Main source code for the ADC program.
 *
 * This file contains the main entry point and function definitions for the ADC program.
 *
 * @author Aaron Nanas
 */

#include "TM4C123GH6PM.h"
#include "SysTick_Delay.h"
#include "ADC.h"
#include "GPIO.h"

static double adc_buffer[8];

int main(void)
{
	// Initialize the SysTick timer used to provide blocking delay functions
	SysTick_Delay_Init();
	
	GPIO_PLANT_PINS_Init();
	
	// Initialize ADC0 module and configure PE1 as an input analog source
	ADC_Init();
	
	
	while(1)
	{	
		SysTick_Delay1ms(5);
		Light_on();
		int A = 0;
		SysTick_Delay1ms(5);
		while(1){
			
			ADC_Sample(adc_buffer);
			double measured_voltage = adc_buffer[0];
			
			if(measured_voltage >= 2.0 ){
			
				Pump_on();
			
				for(int i=0; i<10; i++){
					SysTick_Delay1ms(1000);
				}
			
				Pump_off();
			}
			else{
				for(int i=0; i<10; i++){
				SysTick_Delay1ms(1000);
				}
			}
			A = A + 1;
			if(2160 == A){
				Light_off();
			}
			if(8640 >= A){
				break;
			}
		}
	}
}