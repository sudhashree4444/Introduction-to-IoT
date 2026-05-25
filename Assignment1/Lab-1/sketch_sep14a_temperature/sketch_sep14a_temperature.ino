#include <Arduino_LSM6DS3.h>
 
void setup() {
  Serial.begin(9600);

  while(!Serial);

  if (!IMU.begin()) {
    Serial.println("Failed to initialize IMU!");
    while (1);
  }
  
}

 void loop() {
 if (IMU.temperatureAvailable())
  {
    float temperature_deg = 0;
    IMU.readTemperature(temperature_deg);

    Serial.print("LSM6DSOX Temperature = ");
    Serial.print(temperature_deg);
    Serial.println(" °C");
  } // put your setup code here, to run once:
delay(1000);
}
