#define USER_SETUP_INFO "User_Setup"

// 1. Driver Layar ST7735 (Mode SPI)
#define ST7735_DRIVER
#define TFT_WIDTH  128
#define TFT_HEIGHT 160

// Tipe panel ST7735 Anda (sudah terbukti akurat warnanya di tes Uno!)
#define ST7735_BLACKTAB

// 2. Menggunakan SPI1 (Terpisah dari jalur Micro SD di SPI0)
#define TFT_SPI_PORT 1
#define TFT_MISO  12
#define TFT_MOSI  11  // Sambungkan ke pin SDA di layar
#define TFT_SCLK  10  // Sambungkan ke pin SCK di layar
#define TFT_CS    13  // Sambungkan ke pin CS di layar
#define TFT_DC    14  // Sambungkan ke pin A0 di layar
#define TFT_RST   15  // Sambungkan ke pin RESET di layar

// 3. Pengaturan Font
#define LOAD_GLCD

// 4. Kecepatan SPI 16 MHz (Aman & stabil saat Pico overclock 266 MHz)
#define SPI_FREQUENCY  16000000
#define SPI_READ_FREQUENCY  16000000
