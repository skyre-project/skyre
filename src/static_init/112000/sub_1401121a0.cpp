// name: std::string::compare  // src: GUESS (confidence: medium) (what the code does; see the comment below)
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804

// std::string-style three-way compare (sign-bit result) with SSO data pointer selection
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1401121a0(void* a1, void* left /* src: GUESS (medium) */, void* right /* src: GUESS (medium) */) {
    (void)a1;
    msvc::String* s2 = (msvc::String*)left;
    msvc::String* s3 = (msvc::String*)right;
    const char* rightChars = (char*)s3;
    if (*(size_t*)&s3->capacity >= 0x10) rightChars = *(const char**)&s3->heapChars;
    const char* leftChars = (char*)s2;
    if (*(size_t*)&s2->capacity >= 0x10) leftChars = *(const char**)&s2->heapChars;
    size_t n3 = *(size_t*)&s3->size;
    size_t n2 = *(size_t*)&s2->size;
    size_t n = n2;
    if (n3 < n2) n = n3;
    unsigned int r = (unsigned int)crt_memcmp(leftChars, rightChars, n);
    if (!r) {
        if (n2 < n3) return 1;
        r = n2 > n3;
    }
    return r >> 0x1F;
}
