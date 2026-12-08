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

if(irSensorLijn1 == LOW){
  servoLinksVoor.write(90);
  servoLinksAchter.write(90);
  servoRechtsAchter.write(90);
  servoRechtsVoor.write(90);
}
else{
  servoLinksVoor.write(180);
servoRechtsAchter.write(180);
servoRechtsVoor.write(180);
servoLinksAchter.write(180);

}

}

