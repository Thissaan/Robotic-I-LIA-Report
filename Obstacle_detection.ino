/*The goal od this program is to make the car
avoid obstacles by using its sensor and servo. 
If the car sees an obstacle it'll stop turn the 
servo and check if the path is clear and go that way.
if all paths are blocked the car will reverse and do a
180* and go back the way it came*/

#define trigPin 13 //defining pin 13 as trigPin
#define echoPin 12 //defining pin 12 as echoPin
#include <Servo.h> //including servo library
Servo myservo; //create a servo object to control the motor
float duration, distance; //variables to store the duration of
 //the ultrasonic and calculate distance

void setup() {
Serial.begin(9600); //begin serial communication
//assigning pins used as an OUTPUT OR INPUT
 pinMode(trigPin,OUTPUT); 
 pinMode(echoPin, INPUT);
 myservo.attach(10); //servo motor connected to pin 10
 pinMode(8,OUTPUT);
 pinMode(7,OUTPUT);
 pinMode(5,OUTPUT);
 pinMode(6,OUTPUT);
 pinMode(3,OUTPUT);
}

void loop() {
ultrasonic(); //ultrasonic measures distance
//if distance is greater than 25cm
if(distance > 25){
//car goes forward
forward(75);
}
//if distance inferior to 25cm, car stops
else{
stop();
delay(1000);
//turn servo to the left
servoleft();
delay(1000);
//measure distance
ultrasonic();
//if distance greater than 25
if(distance > 25){
//turn car left
left(75);
delay(500);
//turn servo forward
servoforward();
delay(500);
//car moves forward
forward(75);
}
//if distance inferior to 25cm
else{
//turn servo to the right
servoright();
delay(500);
//check distance
ultrasonic();  
//if distance is superior to 25
if(distance > 25){
//turn car to the right
right(75);
delay(500);
//turn servo forward
servoforward();
delay(500);
//car moves forward
forward(75);
}
//if everything is inferior to 25cm
else{
//turn servo forward
servoforward();
//car goes backward
backward(75);
delay(2000);
//car does a 180 turn
right(100);
delay(1200);
}

}
}
}


  //forward function
void forward(int x) {
digitalWrite(8,1); //Motor A goes forward
digitalWrite(3,1); //Ground is connected
digitalWrite(7,1); //Motor B goes forward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed

}
//stop function
void stop() {
digitalWrite(8,1);//Motor A goes forward
digitalWrite(3,1);//Ground is connected
digitalWrite(7,1);//Motor B goes forward
analogWrite(5,0);//Motor A speed
analogWrite(6,0);//Motor B speed
}
//backward function
void backward(int x) {
digitalWrite(8,0);//Motor A goes backward
digitalWrite(3,1);//Ground is connected
digitalWrite(7,0);//Motor B goes backward
analogWrite(5,x);//Motor A speed
analogWrite(6,x);//Motor B speed
}
//left function
void left(int x) {
digitalWrite(8,0);//Motor A goes backward
digitalWrite(3,1);//Ground is connected
digitalWrite(7,1);//Motor B goes forward
analogWrite(5,x);//Motor A speed
analogWrite(6,x);//Motor B speed
}
//right function
void right(int x) {
digitalWrite(8,1);//Motor A goes forward
digitalWrite(3,1);//Ground is connected
digitalWrite(7,0);//Motor B goes backward
analogWrite(5,x);//Motor A speed
analogWrite(6,x);//Motor B speed
}
//ultrasonic function
void ultrasonic(){
  digitalWrite(trigPin, LOW); //trigPin is off
delayMicroseconds(2); //delay
digitalWrite(trigPin, HIGH); //trigPin is on
delayMicroseconds(10); //delay
digitalWrite(trigPin, LOW); //trigPin is off
duration = pulseIn(echoPin, HIGH, 30000); //value of distance
distance = (duration * 0.0343) /2; //calculate distance
if(distance == 0){ //if distance =0, give it a value of 300
  distance = 300;
}
Serial.print("Distance ="); //serial print whatever is in quotations
Serial.print(distance); //serial print distance
Serial.print("cm "); //serial print whatever is in quotations
}
//servoleft function
void servoleft(){
myservo.write(180); //servo is turned 180 degrees,facing left
}
//servoforward function
void servoforward(){
  myservo.write(90);//servo is turned 90 degrees, facing forward
}
//servoright function
void servoright(){
  myservo.write(0); //servo is turn 0 degrees, facing right
}
