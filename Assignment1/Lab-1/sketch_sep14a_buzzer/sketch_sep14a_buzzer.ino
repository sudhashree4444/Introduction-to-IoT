#include <WiFiNINA.h> 
int buzzerpin=2;  // declare variable for the store buzzer pin

void setup() {
  pinMode(buzzerpin,OUTPUT);  // define buzzer pin as output

}

void loop()
{  //   Turn on and turn off the buzzer in loop
  digitalWrite(buzzerpin, HIGH);
  delay(1000);
  digitalWrite(buzzerpin, LOW);
  delay(1000);     // turn on the buzzer
}
 