#include <GxEPD2_BW.h>
#include <SPI.h>

#define EP_POWER 19
#define EPD_BUSY 18
#define EPD_RST  26
#define EPD_DC   27
#define EPD_CS   15
#define EPD_SCK  13
#define EPD_MOSI 14

GxEPD2_BW<GxEPD2_290_GDEY029T94,
          GxEPD2_290_GDEY029T94::HEIGHT> display(
  GxEPD2_290_GDEY029T94(EPD_CS, EPD_DC, EPD_RST, EPD_BUSY)
);

void setup() {
  Serial.begin(115200);
  delay(500);

  Serial.println("Enabling e-paper power...");
  pinMode(EP_POWER, OUTPUT);
  digitalWrite(EP_POWER, LOW);
  delay(500);

  SPI.begin(EPD_SCK, -1, EPD_MOSI, EPD_CS);

  Serial.println("Initialising display...");
  display.init(115200);

  Serial.println("Drawing test page...");
  display.setRotation(1);
  display.setFullWindow();
  display.firstPage();

  do {
    display.fillScreen(GxEPD_WHITE);
    display.setTextColor(GxEPD_BLACK);
    display.setTextSize(2);
    display.setCursor(20, 50);
    display.println("HELLO");
    display.setCursor(20, 85);
    display.println("TICKRMETER");
  } while (display.nextPage());

  Serial.println("Test complete.");
  display.hibernate();
}

void loop() {
}