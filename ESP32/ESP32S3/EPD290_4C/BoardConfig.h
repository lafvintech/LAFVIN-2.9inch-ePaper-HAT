#ifndef LAFVIN_EPD_BOARD_CONFIG_H
#define LAFVIN_EPD_BOARD_CONFIG_H

#if !defined(ARDUINO_ARCH_ESP32)
#error "This example requires an ESP32 Arduino board package"
#endif

#ifndef EPD_SCK_PIN
#define EPD_SCK_PIN 42
#endif
#ifndef EPD_MOSI_PIN
#define EPD_MOSI_PIN 41
#endif
#ifndef EPD_CS_PIN
#define EPD_CS_PIN 4
#endif
#ifndef EPD_DC_PIN
#define EPD_DC_PIN 5
#endif
#ifndef EPD_RST_PIN
#define EPD_RST_PIN 35
#endif
#ifndef EPD_BUSY_PIN
#define EPD_BUSY_PIN 36
#endif

#ifndef EPD_SPI_FREQUENCY
#define EPD_SPI_FREQUENCY 4000000UL
#endif

#endif
