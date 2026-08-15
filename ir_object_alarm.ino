/*
  01 - IR Object Alarm
  FC-51 IR obstacle sensor -> buzzer + LED alarm
*/

const int IR_PIN = 2;
const int BUZZER_PIN = 8;
const int LED_PIN = 7;

void setup() {
  pinMode(IR_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // FC-51 OUT is LOW when an object is detected
  bool objectDetected = (digitalRead(IR_PIN) == LOW);

  digitalWrite(LED_PIN, objectDetected ? HIGH : LOW);
  digitalWrite(BUZZER_PIN, objectDetected ? HIGH : LOW);

  Serial.println(objectDetected ? "Object detected!" : "Clear");
  delay(100);
}
