int pin_UL_TRIG = 5;
int pin_UL_OUT = 6;

int LED = 10;

void setup() {
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
  pinMode(pin_UL_TRIG, OUTPUT);
  pinMode(pin_UL_OUT, INPUT);
  digitalWrite(pin_UL_TRIG, 0);
}

void loop() {
  unsigned long microseconds, distance_cm;
  digitalWrite(pin_UL_TRIG, 0);
  delayMicroseconds(2);
  digitalWrite(pin_UL_TRIG, 1);
  delayMicroseconds(10);
  microseconds = pulseIn(pin_UL_OUT, 1, 24000);
  distance_cm = microseconds * 17 / 100;

  Serial.print("Time: ");
  Serial.print(microseconds);
  Serial.print("[us], DIST:");
  Serial.print(distance_cm);
  Serial.println("[cm]");
  //delay(1000);
}
