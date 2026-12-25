// name: hkStringBuf::lastIndexOf  // src: GUESS (confidence: high) (goes from one match of hkString::strStr to the next and returns the last position)
// The position of the last place where the other text occurs, -1 if there is none.
#include "types/hkStringBuf.h"

extern "C" const char* hkString_strStr(const char* text, const char* wanted);  // 140aa5af0: hkString::strStr

extern "C" int sub_140aad910(const hkStringBuf* self, const char* wanted) {
    const char* text = *(const char**)self;
    int last = -1;
    for (const char* found = hkString_strStr(text, wanted); found; found = hkString_strStr(found + 1, wanted))
        last = found - text;
    return last;
}
