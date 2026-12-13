#include <Servo.h>

#define servo_pin 9 
#define trigpin 5
#define echopin 2

Servo my_servo;

unsigned long duration_signal;
unsigned long distance;

void setup() {
  Serial.begin(9600);
  my_servo.attach(servo_pin);
  pinMode(trigpin,OUTPUT);
  pinMode(echopin,INPUT);
  // put your setup code here, to run once:

}

void loop() {

  digitalWrite(trigpin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigpin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigpin, LOW);


  duration_signal = pulseIn(echopin,HIGH);

  distance = (0.0343*duration_signal)/2;
  
  Serial.println(distance);

  if(distance<=15 && distance >=3){
    my_servo.write(180);
    delay(2000);
  }
  else{
    my_servo.write(90);
  }
  // put your main code here, to run repeatedly:

}
