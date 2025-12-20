# Introduction
This project is a plant growing system designed to water and give sunlight to an indoor house plant while also being upgradable. This project is also meant to demostraight knowledge of ECE 425 concepts such as GPIO, SysTick, and ADC. This project is designed for the Tivia Launchpad TM4C123GH6PM microcontroller. The microcontroller controls 2 output pins PA6 (pump) and PA7 (light), and receives 1 analog signal from PE1 (soil sensor). The micro

# Background & Methodology
The Microcontroller is programmed to use GPIO, SysTick, and ADC to control the MOSFETs, relays, pump, and light that make up the plant growing system.

![Diagram](./Images/PG_Program_Overview.png)

The Microcontroller intitializes then turns on the light, from there it will sample the analog signal from the soil sensor every 10 seconds while keeping track of the elapsed time. the light will be on for 8 hours and off for 16. the pump will turn on whenever the soil gets too dry. place the soil sensor underthe soil where the water flows in.

# Diagram
Here is the hardware overview diagram

![Diagram](./Images/PG_Hardware_Overview.png)
# Results & Demonstration
Here is the video: 
1. [link](https://youtu.be/gqpv7rx1bDY)
2. [link](https://youtube.com/shorts/cko2JvVeCrY?feature=share)
3. [link](https://youtu.be/DXl3EhSVE5I)

![Image](./Images/In_Class.jpg)
   
   The project was successfully demostrated in class and is ready to be expanded whenever I have the time to do so.
# Compontents Used
| Component Name                    | Quantity  |
| --------------------------------- | --------- |
|Tiva C Series TM4C123Gpm Launchpad | 1         |
|USB-A to Micro-USB cable           | 2         |
|Large Premium Solderless Breadboard| 1         |
|N-channel power MOSFET - 30V / 60A | 2         |
|5V One Channel Relay Module        | 2         |
|Capacative Soil Sensor             | 1         |
|Full Spectrum Gooseneck Plant Lamp | 1         |
|Elagoo power supply module         | 1         |

Other components include charging bricks, batteries, and wires. I did not list them in the table because as long as you have a 5V power supply that will deliver enough power, it doesn't matter what it is specifically.

# Pinout
|Pin|Function      |
|---|--------------|
|PA6|OUT/Pump      |
|PA7|OUT/Light     |
|PE1|IN/Sensor     |
|PF0|Unused/Planned|
|PF1|Unused/Planned|
|PF2|Unused/Planned|
|PF3|Unused/Planned|
|PF4|Unused/Planned|
