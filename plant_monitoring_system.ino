
int soilPin = 4;    
int relayPin = 6;   
int soilValue = 0;
int moisturePercent = 0;

int dryValue = 4095;   
int wetValue = 1500;   

void setup()
{
  Serial.begin(115200);

  pinMode(soilPin, INPUT);
  pinMode(relayPin, OUTPUT);

  digitalWrite(relayPin, HIGH);

  Serial.println("Smart Plant Watering System Started");
}

void loop()
{
  soilValue = analogRead(soilPin);

  moisturePercent = map(soilValue, dryValue, wetValue, 0, 100);
  moisturePercent = constrain(moisturePercent, 0, 100);

  Serial.print("Soil Value: ");
  Serial.print(soilValue);

  Serial.print("  Moisture: ");
  Serial.print(moisturePercent);
  Serial.println("%");

  if (moisturePercent < 35)
  {
    digitalWrite(relayPin, LOW);   
        Serial.println("Soil is dry");
    Serial.println("Pump ON");
  }
  else
  {
    digitalWrite(relayPin, HIGH); 
    Serial.println("Soil is wet");
    Serial.println("Pump OFF");
  }

  Serial.println("----------------------");

  delay(2000);
}