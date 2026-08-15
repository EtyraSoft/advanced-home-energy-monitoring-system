/*
  Project: Advanced Home Energy Monitoring System
  Description: This project monitors home energy consumption in real-time using an ESP32 Development Board 
               and an OLED Display. It aims to help users keep track of their energy usage and optimize utility bills.
  
  Components:
  - ESP32 Development Board
  - 0.96 inch OLED Display (I2C)
  - Arduino Uno
  - 1-Channel 5V Relay Module
  - Dupont Jumper Wires (Male-to-Male)
  - 400 Tie-Points Breadboard (Half Size)

  Note: This code assumes the ESP32 is used as the main controller.
*/

#include <Wire.h>                 // Library for I2C communication
#include <Adafruit_GFX.h>         // Graphics library for OLED
#include <Adafruit_SSD1306.h>     // Library for SSD1306 based OLED displays

// Pin Definitions
#define OLED_RESET     -1         // OLED reset pin (set to -1 if sharing Arduino reset pin)
#define RELAY_PIN      5          // GPIO pin connected to relay module

// OLED Display Parameters
#define SCREEN_WIDTH   128        // OLED display width, in pixels
#define SCREEN_HEIGHT  64         // OLED display height, in pixels

// Create an OLED display object
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

// Variables to hold energy data
float energyConsumption = 0.0;    // Placeholder for energy consumption value

void setup() {
  // Initialize Serial communication for debugging
  Serial.begin(115200);
  Serial.println("Advanced Home Energy Monitoring System");

  // Initialize the OLED display
  if (!display.begin(SSD1306_I2C_ADDRESS, OLED_RESET)) {
    Serial.println("SSD1306 allocation failed");
    for (;;); // Don't proceed, loop forever
  }

  // Clear the buffer
  display.clearDisplay();
  display.setTextSize(1);         // Normal 1:1 pixel scale
  display.setTextColor(SSD1306_WHITE); // Draw white text
  display.setCursor(0, 0);        // Start at top-left corner
  display.println("Energy Monitoring");
  display.display();

  // Initialize the relay module pin
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);   // Ensure relay is off initially
}

void loop() {
  // Simulate reading energy consumption from a sensor
  energyConsumption = readEnergySensor();

  // Display energy consumption on the OLED
  display.clearDisplay();
  display.setCursor(0, 0);
  display.print("Energy: ");
  display.print(energyConsumption);
  display.println(" kWh");
  display.display();

  // Control relay based on energy consumption threshold
  if (energyConsumption > 10.0) { // Arbitrary threshold for demo
    digitalWrite(RELAY_PIN, HIGH); // Turn relay on
    Serial.println("Relay ON: High energy consumption");
  } else {
    digitalWrite(RELAY_PIN, LOW);  // Turn relay off
    Serial.println("Relay OFF: Normal energy consumption");
  }

  // Delay for a while to simulate periodic updates
  delay(2000);
}

// Mock function to simulate reading from an energy sensor
float readEnergySensor() {
  // In a real application, implement sensor reading logic
  // Return a simulated energy consumption value
  return random(5, 15); // Random value between 5 and 15 kWh
}