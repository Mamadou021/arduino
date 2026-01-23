#include <DHT.h>

#define DHTPIN 10     // Pin DATA du DHT11
#define DHTTYPE DHT11 // Type de capteur

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float humidite = dht.readHumidity();
  float temperature = dht.readTemperature(); // en °C

  // Vérification de lecture
  if (isnan(humidite) || isnan(temperature)) {
    Serial.println("Erreur de lecture du DHT11 !");
    delay(2000);
    return;
  }

  Serial.print("Humidite : ");
  Serial.print(humidite);
  Serial.print(" % | Temperature : ");
  Serial.print(temperature);
  Serial.println(" °C");

  delay(2000);
}
