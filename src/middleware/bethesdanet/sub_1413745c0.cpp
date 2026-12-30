// name: FixedString::AppendHexByte_1413745c0  // src: GUESS (confidence: high) (appends the two hexadecimal digits of a byte)
// sub_1413745c0: splits byte a1 into high/low nibbles and calls sub_1412716a0 for each with the global base.
#include <windows.h>
#include "global_names.h"
extern "C" void FixedString_2047_Append(long long* target, long long from, unsigned long long size);  // 1412716a0
extern "C" long long DAT_1420d5048;
extern "C" void sub_1413745c0(char byteValue /* src: GUESS (medium) */, long long* text /* src: GUESS (low) */) {
    unsigned char b = (unsigned char)byteValue;
    FixedString_2047_Append(text, g_pszHexDigitsUpper + (b >> 4), 1);
    FixedString_2047_Append(text, g_pszHexDigitsUpper + (b & 0xF), 1);
}
