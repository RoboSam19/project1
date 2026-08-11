#include <Servo.h>

Servo servo1;
Servo servo2;

const int moisturePin = A0;
const int servo1Pin = 4;
const int servo2Pin = 6;

int threshold = 600;   // Adjust this value

void setup() {
  Serial.begin(9600);

  servo1.attach(servo1Pin);
  servo2.attach(servo2Pin);

  servo1.write(0);  
  servo2.write(0);
}

void loop() {
  int moistureValue = analogRead(moisturePin);
  Serial.println(moistureValue);

  if (moistureValue > threshold) {
    // Water detected
    servo1.write(55);
    servo2.write(55);
  } else {
    // No water
    servo1.write(0);
    servo2.write(0);
  }

  delay(500);
}