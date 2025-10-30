#define sensorPin A0

void setup() {
  Serial.begin(9600);      // Start Serial communication
  pinMode(sensorPin, INPUT);
}

void loop() {
  int sensorValue = analogRead(sensorPin);        // Read analog value
  float voltage = sensorValue * (5.0 / 1024.0);   // Convert ADC value to voltage
  float temperatureC = ((voltage - 0.5) * 100.0)/2;   // TMP36 formula (°C)

  Serial.print("Temperature: ");
  Serial.print(temperatureC);
  Serial.println(" °C");

  delay(1000);  // Wait 1 second
}
