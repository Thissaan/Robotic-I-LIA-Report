/*This program makes the Robot car follow a
strict command of functions on how to move. 
Here it's programmed to do a lap around a table
by going forward and left*/
void setup() { 
  // assigning the pins connected to the motor direction, motor speed and
  //to ground as outputs
 pinMode(8,OUTPUT); //motors A direction
 pinMode(7,OUTPUT); //motors B direction
 pinMode(5,OUTPUT); //motors A speed
 pinMode(6,OUTPUT); //motors B speed
 pinMode(3,OUTPUT); //Ground
}

void loop() { 
  //creating a sequence of functions the robot car has to follow.
  //The car will go forward, stop, turn left for a certain time that
  //was declared by using delay
forward(100);
delay(9000);
stop();
delay(1500);
left(100);
delay(500);
stop();
delay(1500);
forward(100);
delay(6000);
stop();
delay(1500);
left(100);
delay(500);
stop();
delay(1500);
forward(100);
delay(9000);
stop();
delay(1500);
left(100);
delay(500);
stop();
delay(1500);
forward(100);
delay(6000);
stop();
}
  //This is a forward function
void forward(int x) {
digitalWrite(8,1); //Motors A go forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motors B go backward
analogWrite(5,x); //Controls Motors A speed
analogWrite(6,x); //Controls Motors B speed

}
//This is a stop function
void stop() {
digitalWrite(8,1); //Motors A go forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motors B go forward
analogWrite(5,0); //Motors A speed is 0
analogWrite(6,0); //Motors B speed is 0
}
//This is a backward function
void backward(int x) {
digitalWrite(8,0); //Motors A go backward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,0); //Motors B go backward
analogWrite(5,x); //Controls motors A speed
analogWrite(6,x); //Controls motors B speed
}
//This is a left function
void left(int x) {
digitalWrite(8,0); //Motors A goes backward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motors B goes forward
analogWrite(5,x); //Controls motors A speed
analogWrite(6,x); //Controls motors B speed
}
//This is a right function
void right(int x) {
digitalWrite(8,1); //Motors A goes backward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,0); //Motors B goes backward
analogWrite(5,x); //Controls motors A speed
analogWrite(6,x); //Controls motors B speed
}


