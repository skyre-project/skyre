// name: BSScaleform::GetUTF8Length  // src: GUESS (confidence: medium) (sums 1/2/3-byte UTF-8 widths per UTF-16 unit; len==-1 means null-terminated; sizes buffers for Tagge)
// sub_140d05ac0: computes the UTF-8 byte length of a UTF-16/UCS-2 string up to `len` code units (or null-terminated if len == -1).
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" int64_t sub_140d05ac0(const uint16_t* str /* src: GUESS (high) */, int64_t len /* src: GUESS (medium) */) {
    s64 total = 0;  // src: GUESS (medium) (accumulated UTF-8 byte count)
    if (len != -1) {
        for (int i = 0; i < len; ++i) {  // src: GUESS (high) (loop index)
            uint16_t ch = str[i];  // src: GUESS (high) (UTF-16 code unit)
            if (!ch)
                break;
            int64_t step;  // src: GUESS (medium) (UTF-8 byte width of ch)
            // UTF-8 width: 1 byte up to U+007F, 2 up to U+07FF, 3 above.
            if (ch <= 0x7Fu)
                step = 1;
            else
                step = (ch > 0x7FFu) ? 3 : 2;
            total += step;
        }
        return total;
    }

    uint16_t ch = *str;  // src: GUESS (high) (UTF-16 code unit)
    s64 idx = 0;  // src: GUESS (high) (loop index)
    while (ch) {
        int64_t step;  // src: GUESS (medium) (UTF-8 byte width of ch)
        if (ch <= 0x7Fu)
            step = 1;
        else
            step = (ch > 0x7FFu) ? 3 : 2;
        ++idx;
        total += step;
        ch = str[idx];
    }
    return total;
}
