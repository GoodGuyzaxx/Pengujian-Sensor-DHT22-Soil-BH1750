#include "BH1750.h"
#include "Wire.h"


float luxValue = 0.0;
int convertLuxValue = 0;

BH1750 lightMeter;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  Wire.begin();
  lightMeter.begin();

}

void loop() {
  // put your main code here, to run repeatedly:
  luxValue = lightMeter.readLightLevel();
  convertLuxValue = static_cast<int>(round(luxValue));

  Serial.println("========================================");
  Serial.printf("Lux Value     = %d lx\n", convertLuxValue);
  Serial.println("========================================");

  delay(1000);
}
