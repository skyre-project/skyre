// gfx_digits.h -- how GMsgFormat of Scaleform GFx writes whole numbers: from the last digit to the first, towards the start of the buffer.
// Names: src: SCALEFORM_SDK (GLongFormatter), the fields GUESS (confidence: medium)
#pragma once
#include <stddef.h>

namespace gfx {

struct DigitWriter {
    char unk00[5];                 // 00
    char groupSeparator : 7;       // 05  between groups of three digits; 0 for none
    char unk05_7 : 1;
    unsigned char isUpperCase : 1;  // 06
    unsigned char unk06_1 : 7;
    char unk07;                    // 07
    char* cursor;                  // 08  the place after the next digit
};
static_assert(offsetof(DigitWriter, cursor) == 0x08, "GLongFormatter layout");

template <class Number>
__forceinline void WriteDigits(DigitWriter* writer, const char* bufferStart, Number value, bool useSeparator, unsigned base) {
    constexpr int kDigitsOfGroup = 3;
    constexpr int kNoGroups = 1000;
    constexpr unsigned kMinBase = 2;
    constexpr unsigned kMaxBase = 16;
    int digitsLeftInGroup = useSeparator && base == 10 && writer->groupSeparator != 0 ? kDigitsOfGroup : kNoGroups;
    const char* digits = writer->isUpperCase ? "0123456789ABCDEF" : "0123456789abcdef";
    if (base < kMinBase || base > kMaxBase)
        return;
    do {
        if (writer->cursor == bufferStart)
            return;
        const auto digit = (unsigned char)(value % base);
        value /= base;
        if (digitsLeftInGroup == 0) {
            *--writer->cursor = writer->groupSeparator;
            digitsLeftInGroup = kDigitsOfGroup;
        }
        --digitsLeftInGroup;
        *--writer->cursor = digits[digit];
    } while (value != 0);
}

}  // namespace gfx
