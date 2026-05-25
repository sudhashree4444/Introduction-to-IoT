//#include <WiFiNINA.h>           


void setup() {

  pinMode(LED_BUILTIN, OUTPUT);  // Initialize the LED pin as an output
}

void loop() {
  //LED off for 3 seconds
  digitalWrite(LED_BUILTIN, LOW); // Turn off the LED
  delay(3000);               // Wait for 3 seconds
  
  //LED on for 1 second
  digitalWrite(LED_BUILTIN, HIGH); // Turn on the LED
  delay(1000);                // Wait for 1 second

  // LED flickering (on/off 3 times, repeat 6 times)
  for (int a = 0; a < 6; a++) {         // Repeat 6 times
      for (int b = 0; b < 3; b++) {       // Flicker on/off 3 times per repetition
        digitalWrite(LED_BUILTIN, LOW);        // Turn off the LED
        delay(150);                       // Wait 150 milliseconds
        digitalWrite(LED_BUILTIN, HIGH);       // Turn on the LED
      delay(150);                       // Wait 150 milliseconds
    }
  }

  //LED remains on for the rest of the program
  digitalWrite(LED_BUILTIN, HIGH);           // Keep the LED on
   while (true);  //loop to keep the LED on permanently
}
