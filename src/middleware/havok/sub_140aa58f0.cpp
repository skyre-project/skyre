// name: hkString::strCmp  // src: HAVOK_SDK (declared in hkString.h)
// sub_140aa58f0: lexicographically compares two null-terminated strings (strcmp)
#include <string.h>

extern "C" int sub_140aa58f0(const char* a1, const char* second /* src: GUESS (high) */) {
    return strcmp(a1, second);
}
