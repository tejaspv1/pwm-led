
/*
  Project: PWM LED
  Board: ESP8266 NodeMCU
  Description: LED brightness control using PWM.
*/

#define LED_PIN D1

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  // Gradually increase brightness
  for (int brightness = 0; brightness <= 1023; brightness++) {
    analogWrite(LED_PIN, brightness);
    delay(3);
  }

  // Gradually decrease brightness
  for (int brightness = 1023; brightness >= 0; brightness--) {
    analogWrite(LED_PIN, brightness);
    delay(3);
  }
}
