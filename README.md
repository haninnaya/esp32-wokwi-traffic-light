# ESP32 Traffic Light Simulation

Simple traffic light simulation built with an ESP32 and 3 LEDs on Wokwi.  
Simulasi lampu lalu lintas sederhana menggunakan ESP32 dan 3 LED di Wokwi.

🔗 **Live Simulation / Coba Langsung:** [Run on Wokwi](https://wokwi.com/projects/481756860029365249)

## Circuit / Rangkaian
![ESP32 Circuit](circuit.png)

## Components & Pinout / Komponen & Pin
| Component / Komponen | ESP32 Pin | Notes / Keterangan |
| :--- | :--- | :--- |
| Red LED | `GPIO 26` | Active-High + 220Ω Resistor |
| Yellow LED | `GPIO 27` | Active-High + 220Ω Resistor |
| Green LED | `GPIO 14` | Active-High + 220Ω Resistor |
| Ground | `GND` | Common ground for all LEDs |

## How It Works / Cara Kerja
* **EN:** Sets `GPIO 26`, `27`, and `14` as digital outputs, then turns the Red, Yellow, and Green LEDs on sequentially for 1 second each while logging the status to the Serial Monitor (`115200` baud).
* **ID:** Mengatur pin `26`, `27`, dan `14` sebagai output digital, lalu menyalakan LED Merah, Kuning, dan Hijau secara bergantian masing-masing selama 1 detik sambil menampilkan statusnya di Serial Monitor (`115200` baud).
