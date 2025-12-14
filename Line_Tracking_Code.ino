/*The goal of this program is to be able
to make the car follow a black line on the 
ground by using the sensors under the car*/
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600); //starting serial communication
  //assigning the pins used as an OUTPUT or INPUT
 pinMode(8,OUTPUT);
 pinMode(7,OUTPUT);
 pinMode(5,OUTPUT);
 pinMode(6,OUTPUT);
 pinMode(3,OUTPUT);
 pinMode(A0,INPUT);
 pinMode(A1,INPUT);
 pinMode(A2,INPUT);
}

void loop() {
analogRead(A0); //Reads the value of pin A0 
analogRead(A1); //Reads the value of pin A1
analogRead(A2); //Reads the value of pin A2
  Serial.print("A0: "); //prints whatever is in quotation
  Serial.print(analogRead(A0)); //prints the value of A0
  Serial.print("   A1: "); //prints whatever is in quotation
  Serial.print(analogRead(A1)); //prints the value of A1
  Serial.print("   A2: "); //prints whatever is in quotation
  Serial.println(analogRead(A2)); //prints the value of A2
  //if A1 is on black line car goes forward
if(700<analogRead(A1) && analogRead(A1)<800)
{forward(100);
}
//if A2 is not on black line car turns left
else if(500<analogRead(A2)){
left(100);
}
//if A0 is not on black line car turns right
else if(500<analogRead(A0)){
right(100);
}
//if car cant find line it turns right (180*) until it finds line
else if(300>analogRead(A0) && 300>analogRead(A1) && 300>analogRead(A2)){
right(100);  
}
}
  //forward function
void forward(int x) {
digitalWrite(8,1); //Motor A goes forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motor B goes forward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed

}
//stop function
void stop() {
digitalWrite(8,1); //Motor A goes forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motor B goes forward
analogWrite(5,0); //Motor A speed
analogWrite(6,0); //Motor B speed
}
//backward function
void backward(int x) {
digitalWrite(8,0); //Motor A goes backward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,0); //Motor B goes backward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed
}
//left function
void left(int x) {
digitalWrite(8,0); //Motor A goes backward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motor B goes forward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed
}
//right function
void right(int x) {
digitalWrite(8,1); //Motor A goes forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,0); //Motor B goes backward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed
}


