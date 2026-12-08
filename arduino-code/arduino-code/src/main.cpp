#include <Arduino.h>
#include <Servo.h>
#include <stdio.h>

// put function declarations here:

Servo servoLinksVoor;
Servo servoLinksAchter;
Servo servoRechtsAchter;
Servo servoRechtsVoor;
const int irSensorLijn1 = 3;
const int servoRechtsAchterPin = 6;
const int servoRechtsVoorPin = 5;
const int servoLinksPinVoor = 4;
const int servoLinksPinAchter = 7;
boolean lijnGedetecteerd = digitalRead(irSensorLijn1);
void setup() {
  servoLinksVoor.attach(servoLinksPinVoor);
  servoRechtsAchter.attach(servoRechtsAchterPin);
  servoLinksAchter.attach(servoLinksPinAchter);
  servoRechtsVoor.attach(servoRechtsVoorPin);
  pinMode(irSensorLijn1, INPUT);
}

void loop() {
servoLinksVoor.write(180);
servoRechtsAchter.write(180);
servoRechtsVoor.write(180);
servoLinksAchter.write(180);

if(irSensorLijn1 == LOW){
  servoLinksVoor.write(180);
  servoLinksAchter.write(180);
  servoRechtsAchter.write(0);
  servoRechtsVoor.write(0);
}

}

