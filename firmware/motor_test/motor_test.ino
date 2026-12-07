// motor_test: spins the X motor one turn each way
// CNC Shield V3 + A4988, 1/16 step (MS1-MS3 jumpers), Vref 0.795 V (R100). Tested 2026-12-06

const int STEP_PIN = 2; // X step
const int DIR_PIN  = 5; // X direction
const int EN_PIN   = 8; // enable (LOW = on)

void setup() {
  pinMode(STEP_PIN, OUTPUT);
  pinMode(DIR_PIN, OUTPUT);
  pinMode(EN_PIN, OUTPUT);
  digitalWrite(EN_PIN, LOW); // turn the driver on
}

void loop() {
  digitalWrite(DIR_PIN, HIGH);
  for (int i = 0; i < 3200; i++) { // one full turn
    digitalWrite(STEP_PIN, HIGH);
    delayMicroseconds(100);
    digitalWrite(STEP_PIN, LOW);
    delayMicroseconds(100);
  }
  delay(1000);
  digitalWrite(DIR_PIN, LOW); // reverse
  for (int i = 0; i < 3200; i++) {
    digitalWrite(STEP_PIN, HIGH);
    delayMicroseconds(100);
    digitalWrite(STEP_PIN, LOW);
    delayMicroseconds(100);
  }
  delay(1000);
}
