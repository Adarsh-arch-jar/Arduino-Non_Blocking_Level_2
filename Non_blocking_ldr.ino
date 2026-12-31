const int ldrPin = A0;
const int ledPin = 9;

unsigned long previousSensorTime = 0;
unsigned long previousPrintTime = 0;

const unsigned long sensorInterval = 100;
const unsigned long printInterval = 1000;

int ldrValue = 0;

void setup() {
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
}

void loop() {

  unsigned long currentTime = millis();

  // Task 1: Read sensor every 100 ms
  if (currentTime - previousSensorTime >= sensorInterval) {

    previousSensorTime = currentTime;

    ldrValue = analogRead(ldrPin);

    if (ldrValue < 400) {
      digitalWrite(ledPin, HIGH);
    }
    else {
      digitalWrite(ledPin, LOW);
    }
  }

  // Task 2: Print readings every 1000 ms
  if (currentTime - previousPrintTime >= printInterval) {

    previousPrintTime = currentTime;

    Serial.print("LDR Value: ");
    Serial.print(ldrValue);

    Serial.print(" | LED Status: ");

    if (ldrValue < 400) {
      Serial.println("ON");
    }
    else {
      Serial.println("OFF");
    }
  }
}
