void setup() {
  Serial.begin(115200);
  pinMode(26, OUTPUT);
  pinMode(27, OUTPUT);
  pinMode(14, OUTPUT);
  Serial.println("Hi From ESP32 virtual!");
}
 
void loop() {
  digitalWrite(26, HIGH);
  Serial.println("RED");
  delay(1000);
  digitalWrite(26, LOW);

  digitalWrite(27, HIGH);
  Serial.println("YELLOW");
  delay(1000);
  digitalWrite(27, LOW);

  digitalWrite(14, HIGH);
  Serial.println("GREEN");
  delay(1000);
  digitalWrite(14, LOW);
}