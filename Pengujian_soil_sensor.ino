#include "Wire.h"

const int soilSensor = 32;

int percentHumidity = 0;

const int dry = 2821;
const int wet = 1490;


void setup() {
  // put your setup code here, to run once:

  Serial.begin(115200);
  Wire.begin();

  

}

void loop() {
  // put your main code here, to run repeatedly:

 int sensorVal = analogRead(soilSensor);
 percentHumidity = map(sensorVal, wet, dry, 100, 0);
 percentHumidity = constrain(percentHumidity, 0, 100);

 Serial.println("=======================================");
 Serial.printf("Soil Humidity = %d %%\n", percentHumidity);
 Serial.println("=======================================");

 delay(1000);

}
