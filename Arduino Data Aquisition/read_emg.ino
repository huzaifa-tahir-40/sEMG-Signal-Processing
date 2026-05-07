const int emgPin = A0;
unsigned long lastSample = 0;
const int sampleInterval = 0.5; // ms → 2000 Hz sampling
// 1 / 0.5m = 2k

void setup() {
  Serial.begin(115200);
}

void loop() {
  if (millis() - lastSample >= sampleInterval) {
    lastSample = millis();

    int raw = analogRead(emgPin) / 1023;
    // Normalize:
    raw = raw / 1023
    Serial.println(raw);
  }
}