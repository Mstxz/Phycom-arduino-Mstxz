void setup() {
  Serial.begin(/*insert baud here*/); //use 9600 for basic, 115200 for faster speed

}

void loop() {
  Serial.print("Message"); //print without new line
  Serial.println("Message"); //print with new line

}
