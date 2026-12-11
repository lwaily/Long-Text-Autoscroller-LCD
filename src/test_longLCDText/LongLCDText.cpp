/**
 * Name:  Ali Alwaily
 * Date:  December 9, 2026
 * License:  MIT
 */

#include "LongLCDText.hpp"

int printLong(LiquidCrystal_I2C& lcd, char* longMsg) {
    int n = strlen(longMsg);
    if(n < TOTAL_CAPACITY)
        return -1;

    int m = (n - TOTAL_CAPACITY) / DIFFERENCE; // Formula: m = floor((n-40)/24)

    /**
     * Print first 16 characters.
     */
    int i = -1;
    for(i = 0; i < ROW_LENGTH; ++i) {
        lcd.print(longMsg[i]);
    }
    delay(500);

    lcd.autoscroll();
    for(i; i < TOTAL_CAPACITY; ++i) {
        delay(500);
        lcd.print(longMsg[i]);
    }
    //delay(500);
    lcd.noAutoscroll();

    lcd.clear();
    for(i-=ROW_LENGTH; i < TOTAL_CAPACITY; ++i) {
        lcd.print(longMsg[i]);
    }

    /**
     * Prints rest of message except last few characters, up to 24 characters.
     */
    int j = -1;
    for(j = 0; j < m; ++j) {
        int k = i+DIFFERENCE;
        lcd.autoscroll();
        for(i; i < k; ++i) {
            delay(500);
            lcd.print(longMsg[i]);
        }
        //delay(500);
        lcd.noAutoscroll();

        lcd.clear();
        for(i-=ROW_LENGTH; i < k; ++i) {
            lcd.print(longMsg[i]);
        }
    }

    /**
     * Ends print.
     */
    lcd.autoscroll();
    for(i=((m*DIFFERENCE)+TOTAL_CAPACITY); i < n; ++i) {
        delay(500);
        lcd.print(longMsg[i]);
    }
    delay(1000);
    lcd.noAutoscroll();

    lcd.clear();

    return 0;
}
