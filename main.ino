#define FLOAT1 32
#define FLOAT2 33
#define RELAY 26

void setup() {
  Serial.begin(115200);
  pinMode(FLOAT1, INPUT_PULLUP);
  pinMode(FLOAT2, INPUT_PULLUP);
  pinMode(RELAY, OUTPUT);
  digitalWrite(RELAY, LOW);
}

void loop() {
  bool f1 = digitalRead(FLOAT1) == LOW;
  bool f2 = digitalRead(FLOAT2) == LOW;

  if (f1 && f2) {
    digitalWrite(RELAY, HIGH);
    Serial.println("CRITICAL: Valve open, send Critical SMS via GSM");
  } else if (f1) {
    digitalWrite(RELAY, HIGH);
    Serial.println("WARNING: Valve open, send Warning SMS via GSM");
  } else {
    digitalWrite(RELAY, LOW);
    Serial.println("NORMAL: Monitoring");
  }
  delay(2000);
}
