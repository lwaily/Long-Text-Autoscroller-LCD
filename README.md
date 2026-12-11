
# About

I was playing around with my LCD display once and noticed that when I printed
more than 40 characters, the other characters would print on the next line, and
even wrapping back up to the first line when the second line was filled up
(since, as it turns out, the LCD can hold up to 40 characters in memory and
display 16 at once). So this file attempts to fix that issue such that with
autoscroll n > 40 characters can be displayed on the LCD without moving down to
the next line.
I couldn't find any library online so I made this one.

**Note:** Define your LCD object in your sketch. See test file as an example.

# IDE

I used the Arduino IDE and downloaded the necessary libraries from the Arduino
Library Manager.

# Libraries

1. The `Wire.h` library is used for I2C communication, e.g., `delay()`. See https://docs.arduino.cc/language-reference/en/functions/communication/wire/
2. The `LiquidCrystal_I2C.h` library from the Arduino Library Manager (by either Marco Shwartz or Frank de Brabander), used for driving the LCD with functions like `print`, etc. I believe it is this library: https://github.com/fdebrabander/Arduino-LiquidCrystal-I2C-library
**If you are trying to adapt the function to work with another library other
than `LiquidCrystal_I2C`, you may do so but the real challenge with building
the function, for me, was careful placement of the `noAutoscroll()`s, clears,
delays, etc., so try to copy the placement of those while using functions 
from another library to talk with your LCD.``**
 
# About the LCD

https://docs.sunfounder.com/projects/esp32-starter-kit/en/latest/components/component_i2c_lcd.html

Every square is 5x8 dots so you can create custom characters.

Diagram of the 16x2 LCD:

```
+----------------+
|••••••••••••••••|
|••••••••••••••••|
+----------------+
```
