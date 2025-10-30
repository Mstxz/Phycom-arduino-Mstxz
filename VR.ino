int pin_VR = A7;
int pin_LED_R = 10;
int pin_LED_G = 11;
int pin_LED_B = 12;

void setup() {
  Serial.begin(115200);
  pinMode(pin_VR,INPUT);
  pinMode(pin_LED_R,OUTPUT);
  pinMode(pin_LED_G,OUTPUT);
  pinMode(pin_LED_B,OUTPUT);

}

void loop() {
  float Volt = 0.0;
  unsigned int ADC_data = analogRead(pin_VR);
  Volt = (ADC_data*5.0)/1023;
  Serial.print("ADC Data: ");
  Serial.print(ADC_data);
  Serial.print("Voltage: ");
  Serial.print(Volt);
  Serial.println("[V]");
if(ADC_data>=60 && ADC_data < 500){
  digitalWrite(pin_LED_R,1);
  digitalWrite(pin_LED_G,0);
  digitalWrite(pin_LED_B,0);
}
else if(ADC_data>=500){
  digitalWrite(pin_LED_R,0);
  digitalWrite(pin_LED_G,1);
  digitalWrite(pin_LED_B,0);
}
else{
  digitalWrite(pin_LED_R,0);
  digitalWrite(pin_LED_G,0);
  digitalWrite(pin_LED_B,1);
}
}
