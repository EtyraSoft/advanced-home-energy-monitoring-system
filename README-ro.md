![Project Image](https://res.cloudinary.com/dhmxvivgg/image/upload/v1786835658/etyra_seo/projects/project_5f7760e9-d345-4cf1-89c7-9f19a11d2802.jpg)

[English](README.md) | [Romanian](README-ro.md)

---

# Sistem Avansat de Monitorizare a Energiei Acasă 🚀

Monitorizează consumul de energie al casei tale în timp real cu acest proiect avansat care include o placă de dezvoltare ESP32 și un afișaj OLED. Acest ghid este destinat entuziaștilor DIY experimentați, pasionaților de electronică și studenților la inginerie din întreaga lume.

## Cuprins
- [Introducere 💡](#introducere-)
- [Principiul de Funcționare 🔧](#principiul-de-funcționare-)
- [Analiza Componentelor 🛠️](#analiza-componentelor-)
- [Cablare Pas cu Pas 🔌](#cablare-pas-cu-pas-)
- [Explicația Codului 💻](#explicația-codului-)
- [Depanare ⚠️](#depanare-)
- [Îmbunătățiri Avansate 🔄](#îmbunătățiri-avansate-)

## Introducere 💡

**Sistemul Avansat de Monitorizare a Energiei Acasă** este conceput pentru a te ajuta să urmărești și să optimizezi utilizarea energiei acasă în mod eficient. Prin monitorizarea continuă a consumului de energie, acest proiect îți permite să iei decizii informate pentru a economisi la facturile de utilități.

## Principiul de Funcționare 🔧

Acest sistem utilizează o [Placă de Dezvoltare ESP32 [RO Market]](https://electronicmarket.ro/esp32-wroom-32-development-board-38-pins) pentru a procesa datele de la senzorii de curent și tensiune. Datele procesate sunt afișate pe un [Afișaj OLED de 0.96 inch I2C [RO Market]](https://electronicmarket.ro/product/0.96-inch-blue-i2c-oled-display-ssd1306) pentru citire în timp real. Un [Modul Releu 5V 1-Canal [RO Market]](https://electronicmarket.ro/modul-releu-5v-1-canal) este utilizat pentru a controla alimentarea cu energie în mod automat, pe baza unor condiții predefinite.

## Analiza Componentelor 🛠️

| Componentă | Descriere | Link |
|------------|-----------|------|
| Placă de Dezvoltare ESP32 | Controler principal | [ESP32 Development Board [RO Market]](https://electronicmarket.ro/esp32-wroom-32-development-board-38-pins) |
| Afișaj OLED de 0.96 inch | Afișează datele în timp real | [0.96 inch OLED Display I2C [RO Market]](https://electronicmarket.ro/product/0.96-inch-blue-i2c-oled-display-ssd1306) |
| Modul Releu 5V 1-Canal | Controlează alimentarea cu energie | [1-Channel 5V Relay Module [RO Market]](https://electronicmarket.ro/modul-releu-5v-1-canal) |
| Breadboard cu 400 de Puncte | Pentru asamblarea circuitului | [400 Tie-Points Breadboard (Half Size) [RO Market]](https://electronicmarket.ro/product/400-puncte-fara-lipire-breadboard) |
| Cabluri Jumper Dupont | Conectează componentele | [Dupont Jumper Wires (Male-to-Male) [RO Market]](https://electronicmarket.ro/product/cabluri-jumper-de-20-cm-cu-40-de-pini-de-la-tata-la-tata) |

## Cablare Pas cu Pas 🔌

### Descrierea Diagramei de Cablare
1. **Conexiuni ESP32:**
   - Conectează SCL al afișajului OLED la GPIO 22 și SDA la GPIO 21 pe ESP32.
   - Conectează pinul IN al releului la GPIO 23.

2. **Alimentare:**
   - Alimentează ESP32 printr-o conexiune USB sau o sursă de alimentare externă.

3. **Releu și Sarcină:**
   - Conectează terminalul comun (COM) al releului la sursa de AC.
   - Conectează terminalul normal deschis (NO) al releului la sarcină.

### Tabel de Conexiuni Exemplu

| Pin ESP32 | Pin Componentă |
|-----------|----------------|
| GPIO 22   | OLED SCL       |
| GPIO 21   | OLED SDA       |
| GPIO 23   | Releu IN       |

Asigură-te că toate conexiunile sunt sigure și verifică-le conform diagramei circuitului înainte de a alimenta sistemul.

## Explicația Codului 💻

Mai jos este un exemplu de fragment de cod pentru a începe cu sistemul tău de monitorizare a energiei:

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
  // Adaugă cod pentru a citi și afișa datele senzorului
  display.display();
  delay(2000);
}
```

### Exemplu de Ieșire în Monitorul Serial

```
Sistem de Monitorizare a Energiei Inițializat
Date în timp real: 50W
Stare Releu: ON
```

## Depanare ⚠️

1. **Afișaj OLED Nu Funcționează:**
   - Asigură-te că conexiunile I2C sunt corecte (SDA la GPIO 21, SCL la GPIO 22).
   - Confirmă că OLED-ul este alimentat corespunzător.

2. **ESP32 Nu Se Conectează:**
   - Verifică alimentarea corespunzătoare.
   - Asigură-te că portul corect este selectat în Arduino IDE.

3. **Releu Nu Se Activează:**
   - Asigură-te că modulul releu este alimentat și conectat corespunzător.
   - Verifică configurația pinului GPIO al releului în cod.

## Îmbunătățiri Avansate 🔄

1. **Integrare cu Sisteme de Automatizare a Casei:**
   - Utilizează protocoale MQTT pentru a integra cu platforme de automatizare a casei precum Home Assistant sau OpenHAB.

2. **Înregistrare de Date în Cloud:**
   - Implementează înregistrarea de date bazată pe cloud pentru a monitoriza tendințele de consum de energie în timp.

3. **Interfață de Aplicație Mobilă:**
   - Dezvoltă o aplicație mobilă pentru a controla și monitoriza sistemul de la distanță cu notificări în timp real.
