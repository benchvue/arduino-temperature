#include <Modulino.h>

// Create object instance
ModulinoThermo thermo;

void setup(){
  Serial.begin(9600);

  // Initialize Modulino I2C communication
  Modulino.begin();
  // Detect and connect to temperature/humidity sensor module
  thermo.begin();
}

void loop(){
  // Read temperature in Celsius from the sensor
  float celsius = thermo.getTemperature();

  // Convert Celsius to Fahrenheit
  float fahrenheit = (celsius * 9 / 5) + 32;

  Serial.print("Temperature (C) is: ");
  Serial.println(celsius);
  delay(2000);

  Serial.print("Temperature (F) is: ");
  Serial.println(fahrenheit);
  delay(2000);

  Serial.println("-------------------------");
}
