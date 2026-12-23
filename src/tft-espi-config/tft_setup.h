#define USER_SETUP_INFO "User_Setup"

#define ST7735_DRIVER
#define TFT_WIDTH  128
#define TFT_HEIGHT 160
#define ST7735_BLACKTAB

// Menggunakan SPI1 (Terpisah dari jalur microSD di SPI0)
#define TFT_SPI_PORT 1
#define TFT_MISO  12
#define TFT_MOSI  11  // Sambungkan ke SDA / DIN layar
#define TFT_SCLK  10  // Sambungkan ke SCL / CLK layar
#define TFT_CS    13  // Sambungkan ke CS layar
#define TFT_DC    14  // Sambungkan ke DC / A0 layar
#define TFT_RST   15  // Sambungkan ke RES / RST layar

#define LOAD_GLCD

#define SPI_FREQUENCY  27000000
#define SPI_READ_FREQUENCY  20000000
