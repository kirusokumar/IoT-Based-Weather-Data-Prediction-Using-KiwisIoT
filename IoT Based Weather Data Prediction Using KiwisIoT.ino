
#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>

// Wi-Fi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

// DHT11 Configuration
#define DHTPIN D4
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

// Rain Sensor Configuration
#define RAIN_SENSOR_PIN D5

// KiwisIoT Object
KiwisIoT kiwisiot(ssid, pass, topic);

// Humidity thresholds
const float HIGH_HUMIDITY = 80.0;
const float MEDIUM_HUMIDITY = 65.0;

// Data sending interval
unsigned long previousMillis = 0;
const unsigned long interval = 5000;

void setup() {

  Serial.begin(115200);

  dht.begin();

  pinMode(RAIN_SENSOR_PIN, INPUT);

  Serial.println();
  Serial.println("SMART WEATHER DATA MONITORING");

  kiwisiot.begin();
}

void loop() {

  kiwisiot.run();

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {

    previousMillis = currentMillis;

    // Read DHT11 sensor
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    // Read rain sensor
    int rainState = digitalRead(RAIN_SENSOR_PIN);

    // Validate DHT11 readings
    if (isnan(temperature) || isnan(humidity)) {

      Serial.println("DHT11 SENSOR READING ERROR");
      return;
    }

    // Assume LOW means rain detected
    int rainDetected = (rainState == LOW) ? 1 : 0;

    // Declare text variables
    String rainText;
    String weatherText;

    int weatherStatus = 0;

    // Rain detection status
    if (rainDetected == 1) {

      rainText = "RAIN DETECTED";

    } else {

      rainText = "NO RAIN DETECTED";
    }

    // Weather condition classification
    if (rainDetected == 1) {

      weatherStatus = 3;
      weatherText = "RAIN DETECTED";

    }
    else if (humidity >= HIGH_HUMIDITY) {

      weatherStatus = 2;
      weatherText = "POSSIBLE RAIN CONDITIONS";

    }
    else if (humidity >= MEDIUM_HUMIDITY) {

      weatherStatus = 1;
      weatherText = "HUMID CONDITIONS";

    }
    else {

      weatherStatus = 0;
      weatherText = "CLEAR OR DRY CONDITIONS";
    }

    // Serial Monitor Output
    Serial.println();
    Serial.println("================================");

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    Serial.print("Raw Rain Sensor: ");
    Serial.println(rainState);

    Serial.print("Rain Status: ");
    Serial.println(rainText);

    Serial.print("Weather Status Code: ");
    Serial.println(weatherStatus);

    Serial.print("Weather Condition: ");
    Serial.println(weatherText);

    Serial.println("================================");

    // Send data to KiwisIoT
    Serial.println("SENDING DATA TO KIWISIOT");

    kiwisiot.send("0", String(temperature, 1));
    Serial.println("CH0: Temperature sent");

    kiwisiot.send("1", String(humidity, 1));
    Serial.println("CH1: Humidity sent");

    kiwisiot.send("2", rainText);
    Serial.println("CH2: Rain status sent");

    kiwisiot.send("3", weatherText);
    Serial.println("CH3: Weather status sent");

    Serial.println("================================");
  }
}
