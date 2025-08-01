#include <AFMotor.h>

#define irLeft A5
#define irRight A4

AF_DCMotor motorLeft(2); 
AF_DCMotor motorRight(3);

void setup() {
  motorLeft.setSpeed(60);
  motorLeft.run(RELEASE);
  motorRight.setSpeed(85);
  motorRight.run(RELEASE);

  pinMode(irLeft, INPUT);
  pinMode(irRight, INPUT);

}

void loop() 
{
  int sensorStatusLeft = digitalRead(irLeft);
  int sensorStatusRight = digitalRead(irRight);

  if (sensorStatusLeft == 1 && sensorStatusRight == 0) {
    motorLeft.setSpeed(85); // 190
    motorLeft.run(BACKWARD);
    motorRight.setSpeed(100); //200
    motorRight.run(FORWARD);
    Serial.println("Left on Black");
  }
  else if (sensorStatusLeft == 0 && sensorStatusRight == 1) {
    motorLeft.setSpeed(100); //200
    motorLeft.run(FORWARD);
    motorRight.setSpeed(85); //190
    motorRight.run(BACKWARD);
    Serial.println("Right on Black");
  }
  else if (sensorStatusLeft == 1 && sensorStatusRight == 1) {
    motorLeft.setSpeed(0);
    motorLeft.run(RELEASE);
    motorRight.setSpeed(0);
    motorRight.run(RELEASE);
  }
  else {
    motorLeft.setSpeed(58);
    motorLeft.run(FORWARD);
    motorRight.setSpeed(58);
    motorRight.run(FORWARD);
  }
}