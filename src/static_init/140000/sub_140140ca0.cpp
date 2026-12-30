// name: BSString::EqualsCString  // src: GUESS (confidence: medium) (reads size at +0x10 and capacity at +0x18 SSO check, then memcmp against a NUL-terminated string)
// sub_140140ca0: returns true if the string-object at buf equals the NUL-terminated string s (length check + memcmp).
#include <stddef.h>

namespace {
// Struct_140140ca0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140140ca0_b {
    char* buffer;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char length[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140140ca0_b) == 0x20, "Struct_140140ca0_b layout");
}

extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804

extern "C" bool sub_140140ca0(void* buf, const char* s) {
    Struct_140140ca0_b* b = (Struct_140140ca0_b*)buf;
    size_t n = (size_t)-1;
    do {
        ++n;
    } while (s[n]);
    char* d = (char*)b;
    if (b->capacity >= 0x10u)
        d = b->buffer;
    size_t sz = *(size_t*)&b->length;
    if (sz == n)
        return crt_memcmp(d, s, sz) == 0;
    return false;
}
