#include "global_names.h"
// name: FixedString::AppendHexByte_1414060b0  // src: GUESS (confidence: high) (appends the two hexadecimal digits of a byte)
// Dispatches a byte's high and low nibbles through the table at DAT_1420d5048 via sub_14137d7c0.
extern "C" char* DAT_1420d5048;
extern "C" void bnet_impl_detail_FixedString_Append(void*, void*, unsigned long long);  // 14137d7c0

extern "C" void sub_1414060b0(unsigned char byteValue /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */) {
    bnet_impl_detail_FixedString_Append(out, g_pszHexDigitsUpper + (byteValue >> 4), 1);
    bnet_impl_detail_FixedString_Append(out, g_pszHexDigitsUpper + (byteValue & 0xF), 1);
}
