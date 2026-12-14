/*
 * Joystick with two LEDs
 *
 * Pin  9: ---[470]--|>|--(GND)     LED X
 * Pin 10: ---[470]--|>|--(GND)     LED Y
 *
 * Pin A0: Joystick VRx
 * Pin A1: Joystick VRy
 *
 * Exercise: Dim two LEDs with the joystick.
 *           Solve the three steps one after the other and
 *           test each step before you start the next one.
 */

// Digital pins (PWM)
const int LED_X_PIN = 9;
const int LED_Y_PIN = 10;
// Analog pins
const int X_AXIS_PIN = 0;
const int Y_AXIS_PIN = 1;

void setup()
{
  pinMode(LED_X_PIN, OUTPUT);
  pinMode(LED_Y_PIN, OUTPUT);
  Serial.begin(115200);

  // TODO Step 1: Switch both LEDs on for one second
  //              to verify the wiring.
}

void loop()
{
  // TODO Step 2: Read both axes with analogRead() (0..1023) and
  //              shift the values so that the rest position is 0/0.
  //              Print both values to check them in the Serial Monitor.

  // TODO Step 3: The further the joystick is moved away from the
  //              center, the brighter the LED (analogWrite(): 0..255).
  //              Hint: abs() and map()

  delay(100);
}
