#include <WiFiNINA.h>
const int VRx_pin = 0;
const int VRy_pin = 1;

void setup() {
  //Connecting serial port to read the output data in serial plotter or serial monitor  
  Serial.begin(9600);
}

void loop() {

  //defining two variables to read the input
  int position_x;
  int position_y;

  //Reading the X an Y axes input as analog parameters

  position_x = analogRead(VRx_pin);
  position_y = analogRead(VRy_pin);

  //Print the variables X, Y
  Serial.print("x-axis: ");
  Serial.print(analogRead(VRx_pin));
  Serial.print("\n"); //Goes to the next line
  Serial.print("y-axis: ");
  Serial.print(analogRead(VRy_pin));
  Serial.print("\n\n");

  delay(4000); //Delay to improve the data visibility

}