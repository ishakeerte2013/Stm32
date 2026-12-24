# Stm32## Project Title: STM32 Blue Pill – Push Button Controlled LED

### Objective
To interface a push button and an LED with an STM32 Blue Pill microcontroller using GPIO programming.

### Working Principle
The push button is connected to GPIO pin PA0, which is configured as an input. The LED is connected to GPIO pin PA1, which is configured as an output.

The program continuously reads the button state using `digitalRead()`.

When the button is pressed, the input becomes HIGH and the LED turns ON. When the button is released, the input becomes LOW and the LED turns OFF.

### Result
The project was successfully simulated using Wokwi. The LED turns ON when the push button is pressed and turns OFF when the button is released.

### Conclusion
This project helped demonstrate basic GPIO input and output operations using the STM32 Blue Pill microcontroller. It provided practical understanding of button interfacing, digital input reading and LED control.