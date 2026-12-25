// name: hkStringBuf::startsWith  // src: FO4_PDB (matching code, , hash_exact 1.000)
// sub_140aad9f0: whether the string begins with `prefix`. Returns 1 or 0 in the whole register.
#include "types/hkStringBuf.h"

extern "C" int sub_140aad9f0(const hkStringBuf* self /* src: GUESS (high) */, const char* prefix /* src: GUESS (high) */) {
    const char* text = self->string.items;
    int length = 0;
    if (text[0]) {
        while (prefix[length]) {
            if (text[length] != prefix[length])
                return 0;
            ++length;
            if (!text[length])
                break;
        }
    }
    return prefix[length] == '\0';
}
