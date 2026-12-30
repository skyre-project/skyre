#include "global_names.h"
// name: FixedString::AppendHexByte_1413e5730  // src: GUESS (confidence: high) (appends the two hexadecimal digits of a byte)
// Dispatches sub_1413e5ca0 on the high and low nibble table entries of a byte; tail-calls the second.
extern "C" void FixedString_Append_e5ca0(__int64, char*, unsigned long long);  // 1413e5ca0
extern "C" char* DAT_1420d5048;

extern "C" void sub_1413e5730(char hexByte /* src: GUESS (medium) */, __int64 dest /* src: GUESS (medium) */) {
    FixedString_Append_e5ca0(dest, g_pszHexDigitsUpper + ((unsigned __int64)(unsigned char)hexByte >> 4), 1);
    FixedString_Append_e5ca0(dest, g_pszHexDigitsUpper + ((unsigned char)hexByte & 0xF), 1);
}
