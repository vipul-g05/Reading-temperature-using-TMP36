const int tempPin = A0;

void setup() {
  Serial.begin(9600);

}

void loop() {
  int tmpvalue = analogRead(tempPin);
  float voltage = tmpvalue * (3.3 / 1023.0); //ADC reading to voltage
  float tempC = (voltage - 0.5) * 100.0; //voltage to temperature
  Serial.print("Temperature: ");
  Serial.print(tempC);
  Serial.println(" °C");
  
  delay(1000);

}
