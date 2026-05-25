#include <WiFiNINA.h>
int buttonPin = 3;  // Button connected to D3
int Color = 0;  // To track the current state of the LED
bool buttonPressed = false;  // To detect a button press

void setup() {
  pinMode(buttonPin, INPUT);  // Set button pin as input
  
    pinMode(LEDR, OUTPUT);
    pinMode(LEDG, OUTPUT);
    pinMode(LEDB, OUTPUT);
   
}

void loop() {
  int buttonState = digitalRead(buttonPin);  // Read the current state of the button
  
      if (buttonState == HIGH && !buttonPressed) { // Button is pressed
      
      buttonPressed = true;
      switch (Color) {
    case 0:  // Red
      digitalWrite(LEDR, LOW);
      digitalWrite(LEDG, LOW); 
      digitalWrite(LEDB, LOW);
      break;
    case 1:  // Red
      digitalWrite(LEDR, HIGH);
      digitalWrite(LEDG, LOW); 
      digitalWrite(LEDB, LOW);
      break;
    case 2:  // Green
      digitalWrite(LEDR, LOW);
      digitalWrite(LEDG, HIGH); 
      digitalWrite(LEDB, LOW);
      break;
    case 3:  // Blue
      digitalWrite(LEDR, LOW);
      digitalWrite(LEDG, LOW);
      digitalWrite(LEDB, HIGH);
      break;
  }
      Color = (Color + 1);
      if(Color>3){Color=1;}  // Set the LED to ON or OFF
    }
    if (buttonState == LOW) {
      buttonPressed = false;  // Reset the button press flag when released
    }
 }
