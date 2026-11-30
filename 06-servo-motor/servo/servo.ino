
#include <Servo.h>

#define digital_pin 9

Servo my_servo;

unsigned long temp = 0;
unsigned long temp2;

int i;

void setup() {
  Serial.begin(9600);
  my_servo.attach(digital_pin);
  
  // put your setup code here, to run once:
}

void loop() {

  if(temp==0){
    Serial.println("Enter if");
    for (i=0; i<=180; i++){
      Serial.println("Loop started");
      my_servo.write(i);
      delay(67);
      temp++;
      Serial.println(i);
      Serial.println(temp);

    }
    temp=180;
    Serial.println("Line is reachd");
  }
  else if(temp==180){
    Serial.println("Second if is reached");
    for (int j=180; j<=0; j--){
      Serial.println("Second for is reached");
      my_servo.write(j);
      delay(67);
      Serial.println("This line is reached");
    }
    temp=0;
  }


  // my_servo.write(0);
  // delay(2000);
  // my_servo.write(90);
  // delay(2000);
  // my_servo.write(180);
  // delay(2000);
  // my_servo.write(270);
  // delay(2000);

}
