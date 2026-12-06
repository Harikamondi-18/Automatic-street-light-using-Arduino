int ldrPin = A0;
int ledPin = 9;
int threshold = 900;
void setup() {
  pinMode(ledPin,OUTPUT);
  Serial.begin(9600);
}
void loop() {
  int light = analogRead(ldrPin);
  Serial.println(light);
  if(light < threshold) {
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(ledPin,LOW);
  }
  delay(200);
}
