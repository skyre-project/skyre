// name: BSScaleform::ParseFloat  // src: GUESS (confidence: medium) (parses UTF-16 signed decimal from a length-bounded string into a float output, returns success flag)
// Parses a UTF-16 signed decimal ("[+-]digits[,|-|.]digits") into *a1 as float; returns 1 on success, 0 on failure.
#include <windows.h>
#include "skd_ints.h"

extern "C" int isdigit_a991e(int c);  // 1415a991e

extern "C" char sub_140e36e10(float* outValue /* src: GUESS (medium) */, unsigned short* str /* src: GUESS (medium) */, s64 length /* src: GUESS (medium) */) {
    unsigned short* cursor = str;  // src: GUESS (high)
    if (length) {
        unsigned short* end = str + length;  // src: GUESS (high)
        double sign = 1.0;  // src: GUESS (medium)
        double fraction = 0.0;  // src: GUESS (medium)
        double value = 0.0;  // src: GUESS (medium)
        unsigned short ch;  // src: GUESS (high)
        int digit;  // src: GUESS (high)
        unsigned short* next;  // src: GUESS (high)
        int digit2;  // src: GUESS (high)
        if (*str == 0x2D) {
            sign = -1.0;
            cursor = str + 1;
            goto LABEL_6;
        } else if (*str == 0x2B) {
            cursor = str + 1;
            goto LABEL_6;
        }
    LABEL_6:
        if (cursor < end) {
            while (1) {
                ch = *cursor;
                if (((ch - 0x2C) & 0xFFFD) == 0)
                    break;
                if (!isdigit_a991e(ch))
                    return 0;
                digit = *cursor++;
                value = (double)(digit - 0x30) + value * 10.0;
                if (cursor >= end)
                    goto LABEL_17;
            }
            if (cursor < end && ((ch - 0x2C) & 0xFFFD) == 0) {
                next = cursor + 1;
                if (next < end) {
                    while (isdigit_a991e(*next)) {
                        digit2 = *next++;
                        fraction = ((double)(digit2 - 0x30) + fraction) * 0.1;
                        if (next >= end)
                            goto LABEL_16;
                    }
                    return 0;
                }
            LABEL_16:
                value = value + fraction;
            }
        }
    LABEL_17: {
        float result = (float)(sign * value);  // src: GUESS (medium)
        *outValue = result;
    }
        return 1;
    }
    return 0;
}
