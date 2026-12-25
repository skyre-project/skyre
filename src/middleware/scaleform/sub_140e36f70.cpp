// name: GFxSGMLParser<wchar_t>::ParseHexInt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.600; declared bool GFxSGMLParser<wchar_t>::ParseHexInt(unsigned long *,wchar_t const *,unsigned __int64))
// Parses digit_count UTF-16 hex digits from hex_chars into *out_value; returns true on full success.
#include <stddef.h>

extern "C" int isxdigit_a9b22(int);  // 1415a9b22
extern "C" unsigned int G_towlower(int);  // 140cfc3e0

extern "C" char sub_140e36f70(int* out_value /* src: GUESS (high) */, unsigned short* hex_chars /* src: GUESS (high) */, size_t digit_count /* src: GUESS (high) */) {
    if (digit_count == 0)
        return 0;
    unsigned value = 0;  // src: GUESS (medium)
    size_t index = 0;  // src: GUESS (medium)
    while (1) {
        if (!isxdigit_a9b22(*hex_chars))
            return 0;
        value *= 0x10;
        unsigned short ch = G_towlower(*hex_chars);  // src: GUESS (medium)
        if ((unsigned short)(ch - 0x30) <= 9u) {
            value |= ch & 0xF;
        } else if ((unsigned short)(ch - 0x61) <= 5u) {
            value |= (((unsigned char)ch - 1) & 0xF) + 0xA;
        }
        ++index;
        ++hex_chars;
        if (index >= digit_count) {
            *out_value = (int)value;
            return 1;
        }
    }
}
