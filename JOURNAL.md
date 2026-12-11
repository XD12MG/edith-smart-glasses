# E.D.I.T.H. AR Study Smart Glasses — Build Journal

## Dec 11, 2026 — Project Architecture & Component Selection (1 hr)
- Defined the core goal: lightweight clip-on smart glasses for displaying study flashcards and formulas sent wirelessly over Wi-Fi from a phone.
- Selected the **Seeed Studio XIAO ESP32-C3** (compact 21x17.5mm footprint with built-in Wi-Fi, BLE, and onboard LiPo charging) paired with a **0.49" 64x32 I2C OLED** and a **3.7V 150mAh protected LiPo cell**.
- Planned the 45-degree clear acrylic/polycarbonate optical reflector layout to bounce mirrored OLED text into the user's line of sight without blocking normal vision.
- Set up the public GitHub repository (`XD12MG/edith-smart-glasses`) to document schematics, firmware, and 3D enclosure files.
## Dec 11, 2026 — Circuit Wiring & Wokwi OLED Simulation (1.5 hrs)
- Built and tested the ESP32-C3 + SSD1306 I2C OLED circuit in Wokwi (`GPIO6` for SDA, `GPIO7` for SCL, `3V3`, and `GND`).
- Configured `Adafruit_GFX` and `Adafruit_SSD1306` libraries and verified boot-up HUD text rendering (`E.D.I.T.H. HUD ONLINE`).
- Saved public simulation link: https://wokwi.com/projects/483084347464777729
## Dec 11, 2026 — 45° Optical Text Mirroring & Wi-Fi Web HUD (1 hr)
- Added SSD1306 hardware segment remap (`0xA0`) so displayed text flips horizontally and reads right-side-up when bounced off a 45-degree acrylic reflector.
- Built a soft-AP Wi-Fi network (`EDITH-HUD`) and local web server (`192.168.4.1`) allowing study notes to be typed on a phone and beamed live to the glasses.
- Verified mirrored rendering and active Wi-Fi AP in Wokwi simulation.
