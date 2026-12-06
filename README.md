# Automatic Street Light using Arduino and LDR

An Arduino based automatic street light that turns ON in darkness and OFF in daylight, using an LDR (Light Dependent Resistor) sensor. Simulated in Tinkercad.

## Project Overview
Street lights are often left ON during the day, which wastes electricity. This project switches the light automatically based on the surrounding light level, so no manual switching is needed.

## Components Used
- Arduino Uno
- LDR (Light Dependent Resistor)
- LED (acts as the street light)
- Resistors
- Breadboard and jumper wires

## Working Principle
1. The LDR senses the surrounding light intensity.
2. In daylight, LDR resistance is low, so the Arduino reads a high analog value and keeps the LED OFF.
3. In darkness, LDR resistance is high, so the Arduino reads a low analog value and turns the LED ON.
4. A threshold value in the code decides when the switching happens.

## Simulation
- Tinkercad Circuit: [Click here to view](https://www.tinkercad.com/things/hCyH45xsQOZ-automatic-street-light-using-ldr)

## Circuit Diagram / Screenshots
![Circuit](image_2026-12-06_185042298.png)

## Code
The Arduino code is in [street_light.ino](street_light.ino)

## Applications
- Street lighting on roads and highways
- Garden and campus lighting
- Energy saving in smart cities

## Future Improvements
- Add a PIR sensor to detect motion
- Use a relay to control a real bulb
- IoT based monitoring

## Author
**Mondi Harika**
B.Tech ECE, Avanthi Institute of Engineering and Technology
