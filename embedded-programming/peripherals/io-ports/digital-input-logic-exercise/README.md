# Exercise: Digital Input Logic

Two buttons are connected to pin 4 and pin 5, both with the internal
pull-up resistor. An LED on pin 9 shows the result of a logic operation
on both buttons.

_Example:_ [Tinkercad: Digital Input Logic](https://www.tinkercad.com/things/3ttlvjBlIJ8-arduino-digitalinputlogic)

Combine both buttons with AND, OR and XOR and compare the behavior of
the LED with the truth table (1 = button pressed / LED on):

| A | B | AND | OR | XOR |
|:-:|:-:|:---:|:--:|:---:|
| 0 | 0 |  0  | 0  |  0  |
| 0 | 1 |  0  | 1  |  1  |
| 1 | 0 |  0  | 1  |  1  |
| 1 | 1 |  1  | 1  |  0  |

Remember that a pressed button is read as `LOW`, because the internal
pull-up resistor inverts the behavior of the input.

* Template: [digital-input-logic-exercise.ino](digital-input-logic-exercise.ino)
* Solution: [digital-input-logic](../digital-input-logic/)
