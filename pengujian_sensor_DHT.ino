#include "DHT.h"


#define DHTPIN 13
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

float valueTemp = 0.0;
float valueHumd = 0.0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  dht.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  valueHumd = dht.readHumidity();
  valueTemp = dht.readTemperature();

  Serial.println("=====================================");
  Serial.printf("Temperature   = %.2f C\n", valueTemp);
  Serial.printf("Humidity      = %.2f %%\n", valueHumd);
  Serial.println("=====================================");

  delay(1000);

}
