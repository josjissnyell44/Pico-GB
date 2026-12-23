#pragma once

#include <Arduino.h>
#if ENABLE_LCD
#include <TFT_eSPI.h>
#endif
#include <SdFat.h>
#include "gb.h"

#define INPUT_GPIO 1
#define INPUT_PCF8574 2
#define ENABLE_INPUT INPUT_GPIO

/* Joypad Pins (Langsung ke GPIO Pico) */
#define PIN_UP      2
#define PIN_DOWN    3
#define PIN_LEFT    4
#define PIN_RIGHT   5
#define PIN_A       6
#define PIN_B       7
#define PIN_SELECT  8
#define PIN_START   9

#if ENABLE_SOUND
#define I2S_DIN_PIN 26
#define I2S_BCLK_LRC_PIN_BASE 27
#endif

#if ENABLE_SDCARD
#define SD_SPI SPI
#define SD_CS_PIN   17
#define SD_SCK_PIN  18
#define SD_MOSI_PIN 19
#define SD_MISO_PIN 16

extern uint8_t _FS_start;
extern uint8_t _FS_end;
#define MAX_ROM_SIZE (&_FS_end - &_FS_start)
#endif

// display is rotated, so TFT_WIDTH/HEIGHT cannot be used
#define DISPLAY_WIDTH TFT_HEIGHT
#define DISPLAY_HEIGHT TFT_WIDTH

#define FONT_HEIGHT 8
#define ERROR_TEXT_OFFSET FONT_HEIGHT
#define FONT_ID 1

enum class ScalingMode {
  NORMAL = 0,
  STRETCH,
  STRETCH_KEEP_ASPECT,
  COUNT
};

extern volatile ScalingMode scalingMode; 

extern uint_fast32_t frames;
extern TFT_eSPI tft;

union core_cmd {
  struct
  {
#define CORE_CMD_NOP 0
#define CORE_CMD_LCD_LINE 1
#define CORE_CMD_IDLE_SET 2
#define CORE_CMD_SET_PIXEL 3
    uint8_t cmd;
    uint8_t unused1;
    uint8_t unused2;
    uint8_t data;
  };
  uint32_t full;
};

void lcd_init(bool isCore1);
void lcd_draw_line(struct gb_s* gb, const uint8_t* pixels, const uint_fast8_t line);
void core1_init();
void reset(uint32_t sleepMs = 0);
void error(String message);
