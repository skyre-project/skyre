#include "global_names.h"
// name: FixedString::AppendHexByte_1413e5730  // src: GUESS (confidence: high) (appends the two hexadecimal digits of a byte)
// Dispatches sub_1413e5ca0 on the high and low nibble table entries of a byte; tail-calls the second.
extern "C" void FixedString_Append_e5ca0(__int64, char*, unsigned long long);  // 1413e5ca0
extern "C" char* DAT_1420d5048;

extern "C" void sub_1413e5730(char a1, __int64 a2) {
    FixedString_Append_e5ca0(a2, g_pszHexDigitsUpper + ((unsigned __int64)(unsigned char)a1 >> 4), 1);
    FixedString_Append_e5ca0(a2, g_pszHexDigitsUpper + ((unsigned char)a1 & 0xF), 1);
}
