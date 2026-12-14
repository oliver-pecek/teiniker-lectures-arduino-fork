/*
 * Digital Input Logic (2 Buttons + LED)
 *
 * Pin 9: ---[470]--|>|--(GND)
 *
 * Pin 4: ---o\o--------(GND)     Button A
 * Pin 5: ---o\o--------(GND)     Button B
 *
 * The LED shows the result of a logic operation on both buttons:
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
    // button pressed (active low)
    bool a = (digitalRead(BUTTON_A_PIN) == LOW);
    bool b = (digitalRead(BUTTON_B_PIN) == LOW);

    bool result = a && b;       // AND: both buttons pressed
    //bool result = a || b;     // OR:  at least one button pressed
    //bool result = a != b;     // XOR: exactly one button pressed

    if(result)
      digitalWrite(LED_PIN, HIGH);
    else
      digitalWrite(LED_PIN, LOW);
}
