// name: hkStringBuf::indexOf  // src: FO4_PDB (hkStringBuf::indexOf, exact hash of the masked bytes, unique on both sides)
// The position of the first place, from `start` on, where the other text occurs; -1 if there is none.
#include "types/hkStringBuf.h"

extern "C" const char* hkString_strStr(const char* text, const char* wanted);  // 140aa5af0: hkString::strStr

extern "C" int sub_140aad7e0(const hkStringBuf* self, const char* wanted, int start) {
    const char* text = *(const char**)self;
    const char* found = hkString_strStr(text + start, wanted);
    return found ? (int)(found - text) : -1;
}
