# Breadboard Pin Connections: old ESP32-WROOM-32UE vs new ESP32-S3

*SCK and MOSI appear twice on purpose (shared SPI bus). IRQ was unconnected before and is NC now.*

| Component | Module pin | What it does | OLD pin (32UE) | OLD wire | NEW pin (S3) | NEW wire | Move? | Done? |
| --- | --- | --- | --- | --- | --- | --- | --- | --- |
| TFT ST7735 | LED | Backlight (3V3, or via resistor / GPIO for dimming) | 3V3 | Red | 3V3 | Red | same | ✓ |
| TFT ST7735 | SCK | SPI clock | GPIO18 | Blue | GPIO12 | Blue | MOVE | ✓ |
| TFT ST7735 | SDA | SPI data in (this is MOSI) | GPIO23 | Orange | GPIO11 | Orange | MOVE | ✓ |
| TFT ST7735 | A0 | Data/Command select (DC) | GPIO27 | Yellow | GPIO9 | Yellow | MOVE | ✓ |
| TFT ST7735 | RESET | Reset | GPIO16 | Brown | GPIO8 | Brown | MOVE | ✓ |
| TFT ST7735 | CS | Chip select | GPIO5 | White | GPIO10 | White | MOVE | ✓ |
| TFT ST7735 | GND | Ground | GND | Black | GND | Black | same | ✓ |
| TFT ST7735 | VCC | Power (3V3 for most modules) | 3V3 | Red | 3V3 | Red | same | ✓ |
| NRF24L01 | VCC | Power, 3.3V ONLY | 3V3 | Red | 3V3 | Red | same | ✓ |
| NRF24L01 | GND | Ground | GND | Yellow | GND | Yellow | same | ✓ |
| NRF24L01 | CSN | SPI chip select | GPIO25 | White | GPIO14 | White | MOVE | ✓ |
| NRF24L01 | CE | Chip enable (TX/RX mode control) | GPIO4 | White | GPIO4 | White | same | ✓ |
| NRF24L01 | MOSI | SPI data in | GPIO23 | Blue | GPIO11 | Blue | MOVE | ✓ |
| NRF24L01 | SCK | SPI clock | GPIO18 | Green | GPIO12 | Green | MOVE | ✓ |
| NRF24L01 | IRQ | Interrupt (optional). NC = not connected | NC | | NC | | same | ✓ |
| NRF24L01 | MISO | SPI data out | GPIO19 | Purple | GPIO13 | Purple | MOVE | ✓ |
| Button 1 | Pin A | Mode change: to GPIO | GPIO32 | White | GPIO5 | White | MOVE | ✓ |
| Button 1 | Pin B | Other side to GND (INPUT_PULLUP) | GND | Black | GND | Black | same | ✓ |
| Button 2 | Pin A | Spectrum-mode change: to GPIO | GPIO33 | Purple | GPIO6 | Purple | MOVE | ✓ |
| Button 2 | Pin B | Other side to GND (INPUT_PULLUP) | GND | Brown | GND | Brown | same | ✓ |
