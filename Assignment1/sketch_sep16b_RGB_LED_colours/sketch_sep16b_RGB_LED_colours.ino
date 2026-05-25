#include <WiFiNINA.h>
void setup() {
  pinMode(LEDR, OUTPUT);
  pinMode(LEDG, OUTPUT);
  pinMode(LEDB, OUTPUT);
  
}

void loop() {
  // Set the RGB LED to Yellow (Red + Green) using digitalWrite
      digitalWrite(LEDR, HIGH);
      digitalWrite(LEDG, HIGH); 
      digitalWrite(LEDB, LOW); 
      delay(2000);            // Hold for 2 seconds

  // Set the RGB LED to Magenta (Red + Blue) using digitalWrite
      digitalWrite(LEDR, HIGH); 
      digitalWrite(LEDG, LOW);
      digitalWrite(LEDB, HIGH);
      delay(2000);            // Hold for 2 seconds

  // Set the RGB LED to Cyan (Green + Blue) using digitalWrite
      digitalWrite(LEDR, LOW);
      digitalWrite(LEDG, HIGH); 
      digitalWrite(LEDB, HIGH); 
      delay(2000);// Hold for 2 seconds

  
}



