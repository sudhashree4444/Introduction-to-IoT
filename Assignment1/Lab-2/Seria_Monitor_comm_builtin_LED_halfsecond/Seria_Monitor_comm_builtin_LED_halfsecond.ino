int Val = 0; // for incoming serial data

void setup() {
pinMode(LED_BUILTIN, OUTPUT);
Serial.begin(9600); // opens serial port, sets data rate to 9600 bps
}

void loop() {

  // send data only when you receive data:

  if (Serial.available() >= 0) {
  // read the incoming byte:
  Val = Serial.read();

    if (Val == 55) { //55 is the ASCII code for number 7, which means it waits for number 7

      digitalWrite(LED_BUILTIN, HIGH);  // turn the LED on (HIGH is the voltage level)
    delay(1000);                      // wait for a second
    digitalWrite(LED_BUILTIN, LOW);   // turn the LED off by making the voltage LOW
  }
}

}