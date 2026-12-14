/*
 * Joystick with two LEDs
 *
 * Pin  9: ---[470]--|>|--(GND)     LED X
 * Pin 10: ---[470]--|>|--(GND)     LED Y
 *
 * Pin A0: Joystick VRx
 * Pin A1: Joystick VRy
 *
 * Step 1: Both LEDs are switched on for one second (wiring test).
 * Step 2: The rest position of the joystick is shifted to 0/0.
 * Step 3: The further the joystick is moved, the brighter the LED.
 */

// Digital pins (PWM)
const int LED_X_PIN = 9;
const int LED_Y_PIN = 10;
// Analog pins
const int X_AXIS_PIN = 0;
const int Y_AXIS_PIN = 1;

// analogRead() returns 0..1023, the rest position is in the middle
const int CENTER = 512;

void setup()
{
  pinMode(LED_X_PIN, OUTPUT);
  pinMode(LED_Y_PIN, OUTPUT);
  Serial.begin(115200);

  // Step 1: Wiring test
  digitalWrite(LED_X_PIN, HIGH);
  digitalWrite(LED_Y_PIN, HIGH);
  delay(1000);
  digitalWrite(LED_X_PIN, LOW);
  digitalWrite(LED_Y_PIN, LOW);
}

void loop()
{
  // Step 2: Shift the rest position to 0/0 (range: -512..511)
  int x_axis = analogRead(X_AXIS_PIN) - CENTER;
  int y_axis = analogRead(Y_AXIS_PIN) - CENTER;

  // Serial logging
  Serial.print(x_axis);
  Serial.print(" ");
  Serial.println(y_axis);

  // Step 3: Distance from the center (0..512) => brightness (0..255)
  int x_brightness = map(abs(x_axis), 0, 512, 0, 255);
  int y_brightness = map(abs(y_axis), 0, 512, 0, 255);

  analogWrite(LED_X_PIN, x_brightness);
  analogWrite(LED_Y_PIN, y_brightness);

  delay(100);
}
