#define USER_SETUP_INFO "User_Setup"

// 1. Driver Layar ST7735 (Mode SPI)
#define ST7735_DRIVER
#define TFT_WIDTH  128
#define TFT_HEIGHT 160

// Tipe panel ST7735 paling umum (1.8 inci)
#define ST7735_BLACKTAB

// 2. Pengaturan Pin SPI untuk Raspberry Pi Pico (RP2040)
#define TFT_MISO  16
#define TFT_MOSI  19  // Sambungkan ke pin SDA / DIN di layar
#define TFT_SCLK  18  // Sambungkan ke pin SCL / CLK di layar
#define TFT_CS    17  // Sambungkan ke pin CS di layar
#define TFT_DC    20  // Sambungkan ke pin DC / A0 di layar
#define TFT_RST   21  // Sambungkan ke pin RES / RST di layar

// 3. Pengaturan Font
#define LOAD_GLCD

// 4. Kecepatan SPI (27MHz adalah batas aman maksimal untuk ST7735)
#define TFT_SPI_PORT 0
#define SPI_FREQUENCY  27000000
#define SPI_READ_FREQUENCY  20000000
