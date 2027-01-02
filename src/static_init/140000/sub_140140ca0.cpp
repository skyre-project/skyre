// name: BSString::EqualsCString  // src: GUESS (confidence: medium) (reads size at +0x10 and capacity at +0x18 SSO check, then memcmp against a NUL-terminated string)
// sub_140140ca0: returns true if the string-object at buf equals the NUL-terminated string s (length check + memcmp).
#include <stddef.h>
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804

extern "C" bool sub_140140ca0(void* buf, const char* s) {
    msvc::String* b = (msvc::String*)buf;
    size_t n = (size_t)-1;
    do {
        ++n;
    } while (s[n]);
    char* d = (char*)b;
    if (b->capacity >= 0x10u)
        d = b->heapChars;
    size_t sz = *(size_t*)&b->size;
    if (sz == n)
        return crt_memcmp(d, s, sz) == 0;
    return false;
}
