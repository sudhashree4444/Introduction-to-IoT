#include <WiFiNINA.h>

// Define the joystick pins
const int VRx_pin = 0;  // X-axis connected to analog pin A0
const int VRy_pin = 1;  // Y-axis connected to analog pin A1

void setup() {
  // Initialize the RGB Pixel LED
  pinMode(VRx_pin,INPUT);
  pinMode(VRy_pin,INPUT);
  pinMode(LEDR, OUTPUT);
  pinMode(LEDG, OUTPUT);
  pinMode(LEDB, OUTPUT);
  
  // Start serial communication for debugging
  Serial.begin(9600);
}

void loop() {
  // Read the joystick values
  int xValue = analogRead(VRx_pin);
  int yValue = analogRead(VRy_pin);

  // Debugging - Print the joystick values to the serial monitor
  Serial.print("X-axis: ");
  Serial.print(xValue);
  Serial.print(" | Y-axis: ");
  Serial.println(yValue);

  // Control the RGB LED based on joystick direction
  if (yValue < 250) {
    // Joystick moved left → Red
    digitalWrite(LEDR, HIGH);
    digitalWrite(LEDG, LOW); 
    digitalWrite(LEDB, LOW);   //red
  } else if (yValue > 750) {
    // Joystick moved right → Blue
    digitalWrite(LEDR, LOW);
    digitalWrite(LEDG, LOW); 
    digitalWrite(LEDB, HIGH);  // Blue
  } else if (xValue < 300) {
    // Joystick moved up → Green
    digitalWrite(LEDR, LOW);
    digitalWrite(LEDG, HIGH); 
    digitalWrite(LEDB, LOW);  // Green
  } else if (xValue > 700) {
    // Joystick moved down → Yellow
    digitalWrite(LEDR, HIGH);
    digitalWrite(LEDG, HIGH); 
    digitalWrite(LEDB, LOW);  // Yellow (Red + Green)
  } else if (xValue>=500&&yValue>=500){
    // Joystick in the middle → Turn off LED
    digitalWrite(LEDR, LOW);
    digitalWrite(LEDG, LOW); 
    digitalWrite(LEDB, LOW);  // Off
  }
delay(1000);
}



