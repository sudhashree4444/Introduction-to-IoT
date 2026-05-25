#include <WiFiNINA.h>
void setup() {
  pinMode(LEDR, OUTPUT);
  pinMode(LEDG, OUTPUT);
  pinMode(LEDB, OUTPUT);
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(LED_BUILTIN, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  digitalWrite(LED_BUILTIN, HIGH);  // turn the LED on (HIGH is the voltage level)
      digitalWrite(LEDR, HIGH); //RED
      digitalWrite(LEDG, HIGH); //GREEN
      digitalWrite(LEDB, HIGH); //BLUE
  delay(1000);                      // wait for a second
  digitalWrite(LED_BUILTIN, LOW);   // turn the LED off by making the voltage LOW
      digitalWrite(LEDR, LOW); //RED
      digitalWrite(LEDG, LOW); //GREEN
      digitalWrite(LEDB, LOW); //BLUE 
   analogWrite(LEDR, 72);  //GREEN 
   analogWrite(LEDG, 122); //BLUE 
   analogWrite(LEDB, 234); //RED
  delay(1000);                      // wait for a second
}