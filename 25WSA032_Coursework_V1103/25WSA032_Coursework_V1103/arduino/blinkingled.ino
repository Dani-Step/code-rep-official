void setup() {
    pinMode(LED_BUILTIN, output);
    Serial.begin(9600);
}

void loop() {
    digitalWrite(LED_BUILTIN, HIGH);
    Serial.println("LED is on.")
    delay(1000);
    digitalWrite(LED_BUILTIN, LOW);
    Serial.println("LED is off.")
    delay(1000);
}