// name: ParseFloatFromStringSpan  // src: GUESS (confidence: medium) ('x'-prefixed 8-digit hex is decoded as float bits, otherwise falls back to sub_140cc1c30)
// sub_140cc13d0: parses an 'x'-prefixed 8-hex-digit float bit pattern or delegates to sub_140cc1c30
#include <stdint.h>

extern "C" long long hkFloatParseUtil_parseFloat(char* str, float* valueOut);  // 140cc1c30

namespace {
struct StrSpan {
    const char* begin;
    const char* end;
};
}

extern "C" unsigned int sub_140cc13d0(StrSpan* textSpan /* src: GUESS (medium) */, float* floatOut /* src: GUESS (medium) */) {
    unsigned int len = textSpan->end - textSpan->begin;
    if (len - 1 > 0x1F)
        return 1;
    const char* p = textSpan->begin;
    if (*p != 'x')
        return hkFloatParseUtil_parseFloat((char*)textSpan, floatOut);
    if (len != 9)
        return 1;

    union {
        unsigned int u;
        float f;
    } bits;

    unsigned int v = 0;
    for (int i = 0; i < 8; ++i) {
        char c = p[i + 1];
        v <<= 4;
        int digit;
        if ((unsigned char)(c - '0') <= 9) {
            digit = c - '0';
        } else if ((unsigned char)(c - 'A') <= 5) {
            digit = c - 'A' + 10;
        } else if ((unsigned char)(c - 'a') <= 5) {
            digit = c - 'a' + 10;
        } else {
            return 1;
        }
        v |= digit;
        bits.u = v;
    }
    *floatOut = bits.f;
    return 0;
}
