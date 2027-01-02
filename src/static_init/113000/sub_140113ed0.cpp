// name: BSString::Find  // src: GUESS (confidence: medium) (computes strlen of needle, picks SSO or heap buffer by capacity at +0x18, forwards to a find helper )
#include "msvc_std.h"

extern "C" unsigned long long StrFindSubstring(long long hay, unsigned long long size, unsigned long long pos, const char* needle, unsigned long long nlen);  // 140115560

extern "C" unsigned long long sub_140113ed0(msvc::String* object /* src: GUESS (low) */, const char* needle /* src: GUESS (medium) */, unsigned long long pos /* src: GUESS (medium) */) {
    unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++n;
    } while (needle[n]);
    char* p = (char*)object;
    if (object->capacity >= 0x10ull)
        p = object->heapChars;
    return StrFindSubstring((long long)p, object->size, pos, needle, n);
}
