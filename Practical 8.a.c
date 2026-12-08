const int sensor_pin = A0;
float Voltage;
float Celsius; 
float Fahrenheit;
void setup()
{
  Serial.begin(9600);
}
void loop()
{
  int sensorValue = analogRead(sensor_pin);
  Voltage = sensorValue*(5.0/1023.0);
  Celsius = (Voltage-0.5)*100.0;
  Serial.print("Temp");
  Serial.print(Celsius);
  Fahrenheit = (Celsius * 9 / 5) + 32;
  Serial.print(Fahrenheit);
}
