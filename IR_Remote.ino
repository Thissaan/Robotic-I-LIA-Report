/*The goal of this program is to be able to
control the robot car's movements by using the
remote. This means we can make it go forward,
left, right and backwards. Plus, we are also able
to increase and decrease the speed*/
#include <IRremote.h> //include the IRremote library

 

const int IR_RECEIVE_PIN = 9; // Define the pin connected to the IR receiver 
int speedValue = 0; // <-- Added global speed variable to remember speed

 

void setup() { 

    Serial.begin(9600); //initialize serial communication

    IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK); // Initialize the receiver 

    Serial.println("IR Receiver Initialized. Waiting for input..."); //print message in quotations
    //assigns the pins used as an OUTPUT 
    pinMode(8, OUTPUT);
    pinMode(3, OUTPUT);
    pinMode(7, OUTPUT);
    pinMode(5, OUTPUT);
    pinMode(6, OUTPUT);
} 

 

void loop() { 

    // Check if a signal is received 

    if (IrReceiver.decode()) { 

        Serial.print("Received HEX Value: 0x"); 

        Serial.println(IrReceiver.decodedIRData.decodedRawData, HEX); // Print the HEX value of the received signal 

        IrReceiver.resume(); // Prepare to receive the next signal 
//each function will check if the hexCode received matches the hexCode in their function
forward(speedValue);
stop();
backward(100);
left(100);
right(100);
slowDown(speedValue);
    } 

} 
//if hexCode received is 0xB946FF00 execute forward function
void forward(int x) {
  if(IrReceiver.decodedIRData.decodedRawData==0xB946FF00){
    // Increase speed each time forward button is pressed
    speedValue += 25; 
    if (speedValue > 255) speedValue = 255; // Cap speed at 255

digitalWrite(8,1); //Motor A goes Forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1);//Motor B goes Forward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed
}
}
//if hexCode received is 0XBF40FF00 execute stop function
void stop() {
if(IrReceiver.decodedIRData.decodedRawData==0XBF40FF00){ 
digitalWrite(8,1); //Motor A goes Forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motor B goes Forward
analogWrite(5,0); //Motor A speed is 0
analogWrite(6,0); //Motor B speed is o
}
}
//if hexCode received is 0xEA15FF00 execute backward function
void backward(int x) { 
if(IrReceiver.decodedIRData.decodedRawData==0xEA15FF00){
digitalWrite(8,0); //Motor A goes backward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,0); //Motor B goes backward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed
}
}
//if hexCode received is 0xBB44FF00 execute left function
void left(int x) { 
if(IrReceiver.decodedIRData.decodedRawData==0xBB44FF00){
digitalWrite(8,0); //Motor A goes backward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motor B goes forward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed
}
}
//if hexcode received is 0xBC43FF0 execute right function
void right(int x) { 
if(IrReceiver.decodedIRData.decodedRawData==0xBC43FF00){
digitalWrite(8,1); //Motor A goes forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,0); //Motor B goes backward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed
}
}
//if hexCode received is 0xE718FF0 execute slowDown function
void slowDown(int x) { 
if(IrReceiver.decodedIRData.decodedRawData==0xE718FF00){ 
speedValue -= 25; //decrease speed by 25 each time button is pressed
if(speedValue < 0) speedValue = 0; //once speed reaches 0, it stays at 0
digitalWrite(8,1); //Motor A goes forward
digitalWrite(3,1); //Ground is Connected
digitalWrite(7,1); //Motor B goes forward
analogWrite(5,x); //Motor A speed
analogWrite(6,x); //Motor B speed
}
}
