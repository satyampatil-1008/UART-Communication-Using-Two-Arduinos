
const int switches[] = {4, 5, 6, 7};

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 4; i++) {
    pinMode(switches[i], INPUT_PULLUP);
  }
}

void loop() {
  char command = '0';

  for (int i = 0; i < 4; i++) {
    if (digitalRead(switches[i]) == LOW) {
      command = '1' + i;
      break;
    }
  }

  Serial.write(command);

  delay(100);
}

