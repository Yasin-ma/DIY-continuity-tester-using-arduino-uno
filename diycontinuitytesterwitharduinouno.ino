const int OUT_PIN = 2;           // sink
const int IN_PIN  = 3;           // sense
const int LED_PIN = LED_BUILTIN; // pin 13 on Uno

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(OUT_PIN, OUTPUT);
  digitalWrite(OUT_PIN, LOW);      // reference LOW
  pinMode(IN_PIN, INPUT_PULLUP);   // read LOW if wire is good
}

void loop() {
  // small stability check
  bool connected = (digitalRead(IN_PIN) == LOW);
  delay(8);
  connected &= (digitalRead(IN_PIN) == LOW);

  digitalWrite(LED_PIN, connected ? HIGH : LOW);
}
