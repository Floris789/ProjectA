#include <Arduino.h>
#include <Servo.h>
#include <stdio.h>

// put function declarations here:

Servo servoLinksVoor;
Servo servoLinksAchter;
Servo servoRechtsAchter;
Servo servoRechtsVoor;
const int irSensorLijn1 = 3;
const int servoRechtsAchterPin = 5;
const int servoRechtsVoorPin = 4;
const int servoLinksPinVoor = 6;
const int servoLinksPinAchter = 7;
void setup() {
  servoLinksVoor.attach(servoLinksPinVoor);
  servoRechtsAchter.attach(servoRechtsAchterPin);
  servoLinksAchter.attach(servoLinksPinAchter);
  servoRechtsVoor.attach(servoRechtsVoorPin);
  pinMode(irSensorLijn1, INPUT);
}

void loop() {
boolean lijnGedetecteerd = digitalRead(irSensorLijn1);
if(lijnGedetecteerd == HIGH){
  servoLinksVoor.write(90);
  servoLinksAchter.write(90);
  servoRechtsAchter.write(90);
  servoRechtsVoor.write(90);
}else if(lijnGedetecteerd == LOW){
  servoLinksVoor.write(0);
  servoLinksAchter.write(0);
  servoRechtsAchter.write(0);
  servoRechtsVoor.write(0);
}else{
  servoLinksVoor.write(180);
servoRechtsAchter.write(180);
servoRechtsVoor.write(180);
servoLinksAchter.write(180);
}

}

