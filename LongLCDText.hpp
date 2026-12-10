/**
 * Name:  Ali Alwaily
 * Date:  December 9, 2026
 * License:  MIT
 */

#pragma once
#ifndef LONG_LCD_TEXT_H
#define LONG_LCD_TEXT_H

// Library for I2C communication
#include <Wire.h>

// Library by Marco Shwartz, found in the library manager of Arduino 1.8.19
// If you do not find it, then look for one by Frank de Brabander
#include <LiquidCrystal_I2C.h>

#define TOTAL_CAPACITY 40
#define ROW_LENGTH 16
#define DIFFERENCE 24 // 40 minus 16

/**
 * This function takes in a long string and prints it all on one line of the
 * LCD.
 * @param lcd The initialized LCD object.
 * @param longMsg A long character string with length n > 39.
 * @return 0 if successful, otherwise -1.
 */
int printLong(LiquidCrystal_I2C& lcd, char* longMsg);

#endif
