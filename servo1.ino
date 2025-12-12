#include <ESP32Servo.h>

Servo myservo;

const int servoPin = 15;   // GPIO pin connected to servo signal

void setup() {
  Serial.begin(115200);

  // On ESP32 you can specify min/max pulse width if needed
  // MG996R usually works with ~500–2500 µs
  myservo.attach(servoPin, 500, 2500);

  Serial.println("Servo test starting...");
}

void loop() {
  // Sweep from 0° to 180°
  for (int pos = 0; pos <= 180; pos += 5) {
    myservo.write(pos);      // set angle
    delay(20);               // small delay so servo can move
  }

  delay(500);

  // Sweep back from 180° to 0°
  for (int pos = 180; pos >= 0; pos -= 5) {
    myservo.write(pos);
    delay(20);
  }

  delay(500);
}
