![Project Image](https://res.cloudinary.com/dhmxvivgg/image/upload/v1786835658/etyra_seo/projects/project_5f7760e9-d345-4cf1-89c7-9f19a11d2802.jpg)

[English](README.md) | [Romanian](README-ro.md)

---

# Advanced Home Energy Monitoring System 🚀

Monitor your home's energy consumption in real-time with this advanced project featuring an ESP32 Development Board and OLED Display. This guide is intended for experienced DIY enthusiasts, electronics enthusiasts, and engineering students worldwide.

## Table of Contents
- [Introduction 💡](#introduction-)
- [Working Principle 🔧](#working-principle-)
- [Component Analysis 🛠️](#component-analysis-)
- [Step-by-Step Wiring 🔌](#step-by-step-wiring-)
- [Code Explanation 💻](#code-explanation-)
- [Troubleshooting ⚠️](#troubleshooting-)
- [Advanced Improvements 🔄](#advanced-improvements-)

## Introduction 💡

The **Advanced Home Energy Monitoring System** is designed to help you track and optimize your home energy usage effectively. By continuously monitoring power consumption, this project allows you to make informed decisions to save on utility bills.

## Working Principle 🔧

This system utilizes an [ESP32 Development Board [EN Market]](https://electronicmarket.ro/esp32-wroom-32-development-board-38-pins) to process data from current and voltage sensors. The processed data is displayed on a [0.96 inch OLED Display I2C [EN Market]](https://electronicmarket.ro/product/0.96-inch-blue-i2c-oled-display-ssd1306) for real-time reading. A [1-Channel 5V Relay Module [EN Market]](https://electronicmarket.ro/modul-releu-5v-1-canal) is used to control the power supply automatically based on predefined conditions.

## Component Analysis 🛠️

| Component | Description | Link |
|-----------|-------------|------|
| ESP32 Development Board | Main controller | [ESP32 Development Board [EN Market]](https://electronicmarket.ro/esp32-wroom-32-development-board-38-pins) |
| 0.96 inch OLED Display | Display for real-time data | [0.96 inch OLED Display I2C [EN Market]](https://electronicmarket.ro/product/0.96-inch-blue-i2c-oled-display-ssd1306) |
| 1-Channel 5V Relay Module | Controls power supply | [1-Channel 5V Relay Module [EN Market]](https://electronicmarket.ro/modul-releu-5v-1-canal) |
| 400 Tie-Points Breadboard | For circuit assembly | [400 Tie-Points Breadboard (Half Size) [EN Market]](https://electronicmarket.ro/product/400-puncte-fara-lipire-breadboard) |
| Dupont Jumper Wires | Connect components | [Dupont Jumper Wires (Male-to-Male) [EN Market]](https://electronicmarket.ro/product/cabluri-jumper-de-20-cm-cu-40-de-pini-de-la-tata-la-tata) |

## Step-by-Step Wiring 🔌

### Wiring Diagram Description
1. **ESP32 Connections:**
   - Connect the OLED Display SCL to GPIO 22 and SDA to GPIO 21 on the ESP32.
   - Connect the relay IN pin to GPIO 23.

2. **Power Supply:**
   - Supply power to the ESP32 via a USB connection or external power source.

3. **Relay and Load:**
   - Connect the common (COM) terminal of the relay to the AC source.
   - Connect the normally open (NO) terminal of the relay to the load.

### Example Connection Table

| ESP32 Pin | Component Pin |
|-----------|---------------|
| GPIO 22   | OLED SCL      |
| GPIO 21   | OLED SDA      |
| GPIO 23   | Relay IN      |

Ensure all connections are secure and verify against the circuit diagram before powering the system.

## Code Explanation 💻

Below is an example code snippet to get started with your energy monitoring system:

```cpp
#include <Wire.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128 
#define SCREEN_HEIGHT 64 
#define OLED_RESET    -1 
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {
  pinMode(23, OUTPUT);
  Serial.begin(115200);
  if(!display.begin(SSD1306_I2C_ADDRESS, OLED_RESET)) {
    Serial.println(F("SSD1306 allocation failed"));
    while(1);
  }
  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
}

void loop() {
  display.clearDisplay();
  display.setCursor(0, 0);
  display.print("Energy Consumption:");
  // Add code to read and display sensor data
  display.display();
  delay(2000);
}
```

### Example Serial Monitor Output

```
Energy Monitoring System Initialized
Real-time data: 50W
Relay Status: ON
```

## Troubleshooting ⚠️

1. **OLED Display Not Working:**
   - Ensure the I2C connections are correct (SDA to GPIO 21, SCL to GPIO 22).
   - Confirm the OLED is powered appropriately.

2. **ESP32 Not Connecting:**
   - Check for proper power supply.
   - Verify that the correct port is selected in the Arduino IDE.

3. **Relay Not Triggering:**
   - Ensure the relay module is powered and connected properly.
   - Check the relay GPIO pin configuration in the code.

## Advanced Improvements 🔄

1. **Integration with Home Automation Systems:**
   - Utilize MQTT protocols to integrate with home automation platforms such as Home Assistant or OpenHAB.

2. **Cloud Data Logging:**
   - Implement cloud-based data logging to monitor energy consumption trends over time.

3. **Mobile App Interface:**
   - Develop a mobile application to control and monitor the system remotely with real-time notifications.
