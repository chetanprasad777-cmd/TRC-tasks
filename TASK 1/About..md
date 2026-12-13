# PIR MOTION DETECTOR SECURITY SYSTEM

## Aim:
task 1 is about making a motion detector based on the PIR sensor that detects the heat tracing of a body by detecting
its infrared emmision.

## working mechanism:
an green led added to the circuit constantly blinks when no activity is detected ie the input is LOW. As soon as the 
PIR picks up heat traces ie input turns HIGH the green led stops blinking and the red one turns on along with the buzzer
to indicate motion detection.

## components:
2 x led (red, green)
1 x buzzer (3000hz freq, 5 second interval)
breadboard
arduino uno 
PIR sensor

## PIR sensor:
inside the dome there are 2 pyroelectric elements(2 to cancel out noise) which sit close to each other whenever a 
hot  body passes by it radiated invisible infrared radiations  which hits the dome also called Fresnel Lens which focuses
the rays as it hits one of the pyroelectric elements a split second before the other and this creates a slight difference 
in the readings of the two sensors(one gets +V and the other -V) for a short time interval and this signal passes to the microcontroller
to detect motion. Keeping in mind the sensor produces a digital(high/low) output

## link to project:
https://wokwi.com/projects/483117164565227521
