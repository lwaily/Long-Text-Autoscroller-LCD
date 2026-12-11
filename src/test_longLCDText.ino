/**
 * Name:  Ali Alwaily
 * Date:  December 9, 2026
 * License:  MIT
 */

#include "LongLCDText.hpp"

// Set the LCD address to 0x27 for a 16 chars and 2 line display
LiquidCrystal_I2C lcd(0x27,16,2);

/**
 * Function that Starts LCD
 */
void setup() {
    lcd.init();
    lcd.backlight(); // optional
    
    lcd.setCursor(0,0);
}

/**
 * Looping Function
 */
void loop() {
    char* longMessage1 = "This message is extremely long, so long, in fact, that it is longer than a forty-character message.";
    char* longMessage2 = "This message is exactly forty characters";
    
    lcd.clear();
    lcd.setCursor(0,0);

    int status = printLong(lcd, longMessage1);

    delay(1000);

    status = printLong(lcd, longMessage2);
    
    delay(2000);
}
