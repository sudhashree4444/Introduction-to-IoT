#include <Arduino_LSM6DSOX.h>

unsigned long startTime;

void setup() {
    Serial.begin(115200);
    while (!Serial);

    // Initialize IMU
    if (!IMU.begin()) {
        Serial.println("Failed to initialize IMU!");
        while (1);
    }

    // Start time tracking
    startTime = millis();

    Serial.println("Date, Time, Ax, Ay, Az, Gx, Gy, Gz");
}

void loop() {
    float ax, ay, az, gx, gy, gz;

    // Read accelerometer and gyroscope
    if (IMU.accelerationAvailable() && IMU.gyroscopeAvailable()) {
        IMU.readAcceleration(ax, ay, az);
        IMU.readGyroscope(gx, gy, gz);

        // Hardcoded date (since RTCZero is not compatible)
        int year = 2025;
        int month = 2;
        int day = 1;

        // Get current time in HH:MM:SS:MS format
        unsigned long millisSinceStart = millis() - startTime;
        unsigned long totalSeconds = millisSinceStart / 1000;
        unsigned long hours = (totalSeconds / 3600) % 24 + 10;  // Assuming starting at 10:28:30
        unsigned long minutes = (totalSeconds / 60) % 60 + 28;
        unsigned long seconds = totalSeconds % 60 + 30;
        unsigned long milliseconds = (millisSinceStart % 1000) / 10;

        // Print formatted date and time
        Serial.print(year); Serial.print("-");
        Serial.print(month < 10 ? "0" : ""); Serial.print(month); Serial.print("-");
        Serial.print(day < 10 ? "0" : ""); Serial.print(day); Serial.print(", ");
        Serial.print(hours < 10 ? "0" : ""); Serial.print(hours); Serial.print(":");
        Serial.print(minutes < 10 ? "0" : ""); Serial.print(minutes); Serial.print(":");
        Serial.print(seconds < 10 ? "0" : ""); Serial.print(seconds); Serial.print(":");
        Serial.print(milliseconds < 10 ? "0" : ""); Serial.print(milliseconds); Serial.print(", ");
        
        // Print sensor data
        Serial.print(ax, 3); Serial.print(", ");
        Serial.print(ay, 3); Serial.print(", ");
        Serial.print(az, 3); Serial.print(", ");
        Serial.print(gx, 3); Serial.print(", ");
        Serial.print(gy, 3); Serial.print(", ");
        Serial.println(gz, 3);
    }

    delay(500); // Log data every 500 ms
}
