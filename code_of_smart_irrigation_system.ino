// Pin configuration
int soilSensorPin = A0;   // FC-28 AO pin connected to A0
int relayPin = 7;         // Relay IN pin connected to D7

int threshold = 500;      // Adjust according to soil condition

void setup() {
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, HIGH); // Relay OFF at start (most relay modules are ACTIVE LOW)
  
  Serial.begin(9600);
  Serial.println("Smart Irrigation System Started");
}

void loop() {
  int soilValue = analogRead(soilSensorPin);

  Serial.print("Soil Moisture Value: ");
  Serial.println(soilValue);

  // Soil is DRY
  if (soilValue > threshold) {
    digitalWrite(relayPin, LOW);   // Pump ON
    Serial.println("Soil Dry → Pump ON");
  }
  // Soil is WET
  else {
    digitalWrite(relayPin, HIGH);  // Pump OFF
    Serial.println("Soil Wet → Pump OFF");
  }

  delay(1000); // 1 second delay
}
void setup() {
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:

}
