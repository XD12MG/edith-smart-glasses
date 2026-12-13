# E.D.I.T.H. AR Study Smart Glasses

Lightweight, clip-on augmented reality (AR) study glasses powered by a **Seeed Studio XIAO ESP32-C3** and a **0.49" 64x32 I2C OLED** display. Designed to project study formulas, flashcards, and notes sent wirelessly from a smartphone onto a 45-degree clear acrylic reflector without blocking normal vision.

## Features
- **Wireless Phone HUD:** Broadcasts a local Wi-Fi Access Point (`EDITH-HUD`) with a built-in web interface (`192.168.4.1`) to send live text notes directly to the glasses.
- **45° Optical Mirroring:** Uses hardware SSD1306 segment remapping (`0xA0`) so displayed pixels flip horizontally and read right-side-up when reflected off the angled acrylic combiner.
- **Clip-On Wearable Enclosure:** Custom 3D-printable housing (`38 × 24 × 16 mm`) engineered to hold the XIAO ESP32-C3, 150mAh LiPo battery, and OLED module onto standard glasses frames.

## Hardware & Bill of Materials
See [`BOM.csv`](./BOM.csv) for full component details and pricing:
- **Microcontroller:** Seeed Studio XIAO ESP32-C3 (Wi-Fi/BLE + onboard LiPo charging)
- **Display:** 0.49" SSD1306 I2C OLED (`GPIO6` SDA, `GPIO7` SCL)
- **Battery:** 3.7V 150mAh LiPo cell
- **Optics:** 45-degree clear acrylic/polycarbonate combiner lens

## Live Simulation & Repository Structure
- **Wokwi Circuit & Firmware Simulation:** https://wokwi.com/projects/483084347464777729
- **Firmware:** [`src/src/edith_hud.ino`](./src/src/edith_hud.ino)
- **Build Log:** [`JOURNAL.md`](./JOURNAL.md)
- **3D Enclosure CAD:** [`Swanky Robo.stl`](./Swanky%20Robo.stl)
