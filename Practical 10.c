const int moisturePin = A0;
const int relayPin = 7;

// In Tinkercad, moisture sensor reads 0 (completely dry) to ~876 (completely wet)
int dryThreshold = 400; 

void setup() {
  Serial.begin(9600);
  pinMode(moisturePin, INPUT);
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, LOW); // Start with pump OFF
}

void loop() {
  int moistureValue = analogRead(moisturePin);
  
  Serial.print("Moisture Level: ");
  Serial.println(moistureValue);

  if (moistureValue < dryThreshold) {
    // Soil is dry -> Turn Pump ON
    digitalWrite(relayPin, HIGH);
  } else {
    // Soil is wet -> Turn Pump OFF
    digitalWrite(relayPin, LOW);
  }

  delay(500);
}
