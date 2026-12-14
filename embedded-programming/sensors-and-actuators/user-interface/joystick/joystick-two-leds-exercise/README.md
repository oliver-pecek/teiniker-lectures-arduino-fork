# Exercise: Joystick with two LEDs

Two LEDs are dimmed with the joystick: the X axis controls the LED on
pin 9, the Y axis controls the LED on pin 10. Both LEDs are connected
with a 470Ω series resistor to ground. Pin 9 and pin 10 are PWM pins,
so `analogWrite()` can be used to set the brightness.

![](figures/joystick_two_leds_circuit.png)

The button pin (SW) of the joystick is not used in this exercise.

Solve the three steps one after the other and test each step before
you start the next one:

1. **Wiring test**: Switch both LEDs on for one second in `setup()`
   to verify that the circuit works.

2. **Center the joystick**: `analogRead()` returns values from 0 to
   1023, so the rest position is at about 512. Shift both values so
   that the rest position is 0/0 and print them to the `Serial`
   interface.

3. **Dim the LEDs**: The further the joystick is moved away from the
   center, the brighter the LED. Convert the distance from the center
   into a brightness from 0 to 255. Hint: `abs()` and `map()`.

* Template: [joystick-two-leds-exercise.ino](joystick-two-leds-exercise.ino)
* Solution: [joystick-two-leds](../joystick-two-leds/)
