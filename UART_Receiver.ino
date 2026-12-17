
const int leds[] = {4, 5, 6, 7};

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 4; i++) {
    pinMode(leds[i], OUTPUT);
    digitalWrite(leds[i], LOW);
  }
}

void loop() {

  if (Serial.available() > 0) {

    char receivedData = Serial.read();

    for (int i = 0; i < 4; i++) {
      digitalWrite(leds[i], LOW);
    }

    if (receivedData >= '1' &&
        receivedData <= '4') {

      int ledNumber = receivedData - '1';

      digitalWrite(leds[ledNumber], HIGH);
    }
  }
}

