/*
 * E.D.I.T.H. AR Study Smart Glasses - HUD Firmware
 * Board: Seeed Studio XIAO ESP32-C3
 * Display: 0.49" I2C OLED (SSD1306)
 *
 * Pinout:
 *   OLED SDA  -> XIAO GPIO6
 *   OLED SCL  -> XIAO GPIO7
 *   OLED VCC  -> XIAO 3V3
 *   OLED GND  -> XIAO GND
 */                           
#include <Wire.h>
#include <WiFi.h>
#include <WebServer.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define SDA_PIN 6
#define SCL_PIN 7

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);
WebServer server(80);

String currentNote = "Ready for study notes.\nConnect to Wi-Fi:\nEDITH-HUD";

void renderHUD(String text) {
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.println("E.D.I.T.H. HUD [45]");
  display.println("---------------------");
  display.println(text);
  display.display();
}

void handleRoot() {
  String html = "<!DOCTYPE html><html><head><meta name='viewport' content='width=device-width,initial-scale=1'>"
                "<style>body{font-family:sans-serif;background:#111;color:#0ff;padding:20px;}"
                "textarea{width:100%;height:120px;font-size:16px;background:#222;color:#fff;border:1px solid #0ff;padding:10px;}"
                "button{margin-top:10px;padding:12px 20px;font-size:16px;background:#0ff;color:#000;border:none;font-weight:bold;width:100%;}</style></head>"
                "<body><h2>E.D.I.T.H. HUD Control</h2>"
                "<form action='/send' method='POST'>"
                "<textarea name='note' placeholder='Type formula or note (max ~80 chars)...'>" + currentNote + "</textarea>"
                "<button type='submit'>BEAM TO GLASSES</button></form></body></html>";
  server.send(200, "text/html", html);
}

void handleSend() {
  if (server.hasArg("note")) {
    currentNote = server.arg("note");
    renderHUD(currentNote);
  }
  server.sendHeader("Location", "/");
  server.send(303);
}

void setup() {
  Serial.begin(115200);
  Wire.begin(SDA_PIN, SCL_PIN);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("SSD1306 allocation failed");
    for (;;);
  }

  // Flip horizontally (Segment Remap 0xA0) for 45-degree optical reflector
  display.ssd1306_command(0xA0);

  WiFi.softAP("EDITH-HUD", "12345678");
  server.on("/", handleRoot);
  server.on("/send", HTTP_POST, handleSend);
  server.begin();

  renderHUD(currentNote);
}

void loop() {
  server.handleClient();
  delay(5);
}
