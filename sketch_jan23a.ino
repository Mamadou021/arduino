const int capteurLum = A0;  // Port analogique A0

void setup() {
  Serial.begin(9600);  // Démarrage du moniteur série
}

void loop() {
  int valeurBrute = analogRead(capteurLum);  // Lecture analogique (0 à 1023)
  
  // Conversion en tension (0 à 5V)
  float tension = valeurBrute * (5.0 / 1023.0);
  
  // Estimation simple en lux (indicatif)
  float lux = tension * 1000;  // facteur arbitraire pour visualiser la luminosité

  // Détection lumière / obscurité
  // HIGH (>512) = lumière détectée, LOW (<=512) = obscurité
  if (valeurBrute > 512) {  
    Serial.println("Lumiere détectee");
  } else {
    Serial.println("Obscurité");
  }

  // Affichage des valeurs pour suivre le niveau
  Serial.print("Valeur brute: ");
  Serial.print(valeurBrute);
  Serial.print(" | Tension: ");
  Serial.print(tension);
  Serial.print(" V | Luminosité: ");
  Serial.print(lux);
  Serial.println(" lux");

  delay(500);
}
