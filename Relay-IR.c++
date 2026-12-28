int IR_SENSOR = 18;
int RELAY = 23;
int LED = 19;

void setup() {
  Serial.begin(115200);

  pinMode(IR_SENSOR, INPUT);
  pinMode(RELAY, OUTPUT);
  pinMode(LED, OUTPUT);

  digitalWrite(RELAY, HIGH);
}

void loop() {

  int detected = digitalRead(IR_SENSOR);

  if (detected == LOW) {
    Serial.println("OBJECT DETECTED!");

    digitalWrite(LED, HIGH);
    digitalWrite(RELAY, LOW);
  } 
  else {
    Serial.println("NO OBJECT");

    digitalWrite(LED, LOW);
    digitalWrite(RELAY, HIGH);
  }

  delay(100);
}
