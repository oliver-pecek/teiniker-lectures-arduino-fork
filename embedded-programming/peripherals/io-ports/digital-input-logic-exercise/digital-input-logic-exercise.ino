/*
 * Digital Input Logic (2 Buttons + LED)
 *
 * Pin 9: ---[470]--|>|--(GND)
 *
 * Pin 4: ---o\o--------(GND)     Button A
 * Pin 5: ---o\o--------(GND)     Button B
 *
 * Exercise: Combine both buttons with AND, OR and XOR
 *           and show the result on the LED.
 *
 *   A | B | AND | OR | XOR
 *   --+---+-----+----+----
 *   0 | 0 |  0  |  0 |  0
 *   0 | 1 |  0  |  1 |  1
 *   1 | 0 |  0  |  1 |  1
 *   1 | 1 |  1  |  1 |  0
 *
 *   (1 = button pressed / LED on)
 */

const int LED_PIN      = 9;
const int BUTTON_A_PIN = 4;
const int BUTTON_B_PIN = 5;

void setup()
{
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_A_PIN, INPUT_PULLUP);
  pinMode(BUTTON_B_PIN, INPUT_PULLUP);
}

void loop()
{
    // TODO: Read both buttons (pressed = LOW)

    // TODO: Combine both states (AND, OR, XOR)

    // TODO: Switch the LED on or off
}
