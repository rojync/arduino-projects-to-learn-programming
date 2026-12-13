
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
    while(temp>=0){
      if(temp==0){
        break;
      }
      Serial.println("Second for is reached");
      my_servo.write(temp);
      temp--;
      delay(67);
      Serial.println("This second for loop end is reached");
      Serial.println(temp);
    }
    temp=0;
  }

}
