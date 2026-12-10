"""
    Name:  Ali Alwaily
    Date:  December 9, 2026
    License:  MIT
    Demonstration of implementation in Python.
"""

import math

text = "This message is extremely long, so long, in fact, that it is longer than a forty-character message."

n = len(text)
print(n)

m = math.floor((n-40)/24)
print(m)

i = 0

init = text[i:i+16]
print(init+"\n")

extMsg = text[i+16:i+40]
endMsg = text[i+24:i+40]
print(extMsg)
print(endMsg+"\n")

i+=40

for j in range(0,m,1):
    extMsg = text[i:i+24]
    endMsg = text[i+8:i+24]

    print(extMsg)
    print(endMsg+"\n")

    i+=24

endMsg = text[40+(m*24):n]
print(endMsg)
