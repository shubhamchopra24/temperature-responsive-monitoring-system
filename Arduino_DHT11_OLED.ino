#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

#define DHTPIN 2
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

// LED pins
#define LED_LOW 10
#define LED_MID 11
#define LED_HIGH 12

void setup()
{
  Serial.begin(9600);

  pinMode(LED_LOW, OUTPUT);
  pinMode(LED_MID, OUTPUT);
  pinMode(LED_HIGH, OUTPUT);

  dht.begin();

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C))
  {
    Serial.println("OLED not found");
    while(1);
  }

  display.clearDisplay();
  display.setTextSize(2);
  display.setTextColor(WHITE);
}

void loop()
{
  float humidity = dht.readHumidity();
  float temp = dht.readTemperature();

  if (isnan(humidity) || isnan(temp))
  {
    Serial.println("Sensor error");
    return;
  }

  // LED logic
  digitalWrite(LED_LOW, LOW);
  digitalWrite(LED_MID, LOW);
  digitalWrite(LED_HIGH, LOW);

  if(temp < 25)
  digitalWrite(LED_LOW, HIGH);

  else if(temp >= 25 && temp <= 30)
  digitalWrite(LED_MID, HIGH);

  else
  digitalWrite(LED_HIGH, HIGH);

  // OLED display
  display.clearDisplay();

  display.setCursor(0,0);
  display.print("Temp:");
  display.print(temp);
  //display.print("C");

  display.setCursor(0,30);
  display.print("Hum:");
  display.print(humidity);
  display.print("%");

  display.display();

  delay(2000);
}
