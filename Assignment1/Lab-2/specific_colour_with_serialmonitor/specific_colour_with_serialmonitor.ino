#include <WiFiNINA.h> // Include the library that let us use the RGB Pixel LED

void setup() {
  pinMode(LEDR, OUTPUT);
  pinMode(LEDG, OUTPUT);
  pinMode(LEDB, OUTPUT);

  Serial.begin(9600); // opens serial port, sets data rate to 9600 bps
}

void loop() {
  digitalWrite(LEDR, LOW);
  digitalWrite(LEDG, LOW);
  digitalWrite(LEDB, LOW);

  // send data only when you receive data:
  if (Serial.available() >= 0) {
    // read the incoming byte:

    String Val = Serial.readString();    //read until timeout                
    Val.trim();     // remove any \r \n whitespace at the end of the String                
    if (Val == "red") { //55 is the ASCII code for number 7, which means it waits for number 7

      digitalWrite(LEDR, HIGH);  // turn the LED on (HIGH is the voltage level)
      delay(1000);                      // wait for a second
      digitalWrite(LEDR, LOW);   // turn the LED off by making the voltage LOW

    }
    else if (Val == "green") { //55 is the ASCII code for number 7, which means it waits for number 7
      digitalWrite(LEDG, HIGH);  // turn the LED on (HIGH is the voltage level)
      delay(1000);                      // wait for a second
      digitalWrite(LEDG, LOW);   // turn the LED off by making the voltage LOW
    }

    else if (Val == "blue") { //55 is the ASCII code for number 7, which means it waits for number 7
      digitalWrite(LEDB, HIGH);  // turn the LED on (HIGH is the voltage level)
      delay(1000);                      // wait for a second
      digitalWrite(LEDB, LOW);   // turn the LED off by making the voltage LOW

    }
    else if (Val == "yellow") { //55 is the ASCII code for number 7, which means it waits for number 7
      digitalWrite(LEDR, HIGH);  // turn the LED on (HIGH is the voltage level)
      digitalWrite(LEDG, HIGH);
      digitalWrite(LEDB, LOW);
      delay(1000);                      // wait for a second
      digitalWrite(LEDR, LOW);   // turn the LED off by making the voltage LOW
      digitalWrite(LEDG, LOW);
      digitalWrite(LEDB, LOW);

    }
    else if (Val == "megenta") { //55 is the ASCII code for number 7, which means it waits for number 7
      digitalWrite(LEDR, HIGH);  // turn the LED on (HIGH is the voltage level)
      digitalWrite(LEDG, LOW);
      digitalWrite(LEDB, HIGH);
      delay(1000);                      // wait for a second
      digitalWrite(LEDR, LOW);   // turn the LED off by making the voltage LOW
      digitalWrite(LEDG, LOW);
      digitalWrite(LEDB, LOW);

    }
    else if (Val == "cyan") { //55 is the ASCII code for number 7, which means it waits for number 7
      digitalWrite(LEDR, LOW);  // turn the LED on (HIGH is the voltage level)
      digitalWrite(LEDG, HIGH);
      digitalWrite(LEDB, HIGH);
      delay(1000);                      // wait for a second
      digitalWrite(LEDR, LOW);   // turn the LED off by making the voltage LOW
      digitalWrite(LEDG, LOW);
      digitalWrite(LEDB, LOW);

    }
  }

}
