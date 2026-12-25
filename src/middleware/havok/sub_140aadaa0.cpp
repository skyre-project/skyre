// name: hkStringBuf::endsWith  // src: FO4_PDB (matching code, ; matching code,  gives the same name)
// sub_140aadaa0: whether the string ends with `suffix`. Returns 1 or 0 in the whole register.
#include "types/hkStringBuf.h"

extern "C" int hkString_strLen(const char* text);  // 140aa5a90: hkString::strLen

extern "C" int sub_140aadaa0(const hkStringBuf* self /* src: GUESS (high) */, const char* suffix /* src: GUESS (high) */) {
    const int suffixLength = hkString_strLen(suffix);
    const int length = self->string.size - 1;  // the size counts the terminating zero
    if (suffixLength > length)
        return 0;
    const char* tail = self->string.items + (length - suffixLength);
    for (int i = 0; i < suffixLength; ++i)
        if (tail[i] != suffix[i])
            return 0;
    return 1;
}
