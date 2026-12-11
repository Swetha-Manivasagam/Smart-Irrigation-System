#include <DHT.h>

// Pin definitions (transcribed from the project report's code screenshot)
#define DHTPIN 2
#define DHTTYPE DHT11

const int soilPin = A0;
const int rainPin = A1;

const int relayPin = 8;
const int ledPin = 7;

// Thresholds: calibrate these values for your sensors and setup.
const int soilThreshold = 500;
const int rainThreshold = 600;

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);

  pinMode(relayPin, OUTPUT);
  pinMode(ledPin, OUTPUT);

  digitalWrite(relayPin, LOW);
  digitalWrite(ledPin, LOW);

  dht.begin();
}

void loop() {
  // Read sensor values
  const int soilValue = analogRead(soilPin);
  const int rainValue = analogRead(rainPin);

  const float temperature = dht.readTemperature();
  const float humidity = dht.readHumidity();

  // Print sensor values
  Serial.println("----- SENSOR DATA -----");

  Serial.print("Soil Moisture: ");
  Serial.println(soilValue);

  Serial.print("Rain Value: ");
  Serial.println(rainValue);

  Serial.print("Temperature: ");
  if (isnan(temperature)) {
    Serial.println("DHT read error");
  } else {
    Serial.print(temperature);
    Serial.println(" °C");
  }

  Serial.print("Humidity: ");
  if (isnan(humidity)) {
    Serial.println("DHT read error");
  } else {
    Serial.print(humidity);
    Serial.println(" %");
  }

  // Control logic follows the code screenshot in the submitted report.
  // Verify sensor polarity and intended pump behaviour before use.
  if (rainValue < rainThreshold) {
    Serial.println("Rain detected -> Motor OFF");
    digitalWrite(relayPin, LOW);
    digitalWrite(ledPin, LOW);
  } else {
    if (soilValue < soilThreshold) {
      Serial.println("Dry soil -> Motor ON");
      digitalWrite(relayPin, HIGH);
      digitalWrite(ledPin, HIGH);
    } else {
      Serial.println("Soil wet -> Motor OFF");
      digitalWrite(relayPin, LOW);
      digitalWrite(ledPin, LOW);
    }
  }

  Serial.println("-----------------------");
  delay(2000); // Wait 2 seconds
}
