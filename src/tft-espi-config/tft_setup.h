#define USER_SETUP_INFO "User_Setup"

// === DRIVER LAYAR 2.4 INCI SPI ILI9341 ===
#define ILI9341_DRIVER
#define TFT_WIDTH  240
#define TFT_HEIGHT 320

// === PIN LAYAR SPI1 (Aman dari SD Card & Tombol) ===
#define TFT_SPI_PORT 1
#define TFT_MISO  12
#define TFT_MOSI  11
#define TFT_SCLK  10
#define TFT_CS    13
#define TFT_DC    14
#define TFT_RST   15

#define LOAD_GLCD
#define SPI_FREQUENCY  40000000
#define SPI_READ_FREQUENCY  20000000
