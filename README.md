# LED Reactive Keyboard Lighting System ⚡⌨️💡  
Your keyboard is no longer silent.

This project converts every **key press and mouse click** into a real-time LED explosion.
Each interaction triggers intelligent lighting effects on a WS2812B LED strip, creating a system that *feels alive*.

No presets. No static patterns.  
This is **input-driven light intelligence**.

---

## 🧠 What This Project Does
- Listens to **keyboard and mouse events** on your PC
- Translates them into structured serial commands
- Executes **dynamic LED effects** on Arduino in real time
- Supports **per-key custom behavior** using a JSON key map

Every key has a personality.  
Every press has an effect.

---

## ⚡ Why This Project Is Different
- Real-time keyboard & mouse → LED mapping
- Fully customizable **key_map.json**
- 8 high-performance LED animation engines
- Non-blocking Arduino effects (millis-based)
- Auto-detection of Arduino serial ports
- Built for speed, not demo loops

This is not RGB decoration — it’s **reactive hardware design**.

---

## 🔧 Hardware Requirements
- Arduino Uno / Nano  
- WS2812B RGB LED Strip (34 LEDs)  
- External 5V Power Supply (mandatory)  
- USB Cable  

⚠️ External power supply **must share GND** with Arduino.

---

## 🔌 Wiring
| Arduino | WS2812B |
|-------|---------|
| D6    | DATA    |
| GND   | GND     |
| 5V PSU| VCC     |

---

## 💻 Software Stack

### Arduino
- Arduino IDE
- Adafruit NeoPixel Library

### Python
- pyserial
- pynput

Install dependencies:
```bash
pip install pyserial pynput
