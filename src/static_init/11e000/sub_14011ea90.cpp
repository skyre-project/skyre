// name: CopyCharRange  // src: GUESS (confidence: low) (memmove of a3 - a2 bytes from a2 to a4, returns advanced destination end)
#include <string.h>
// sub_14011ea90: memmove(a4, a2, a3 - a2) and return a4 + (a3 - a2)
#include <stdint.h>

extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_14011ea90(unsigned long long allocator /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, unsigned long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    unsigned long long n = sourceEnd - (unsigned long long)src;
    crt_memmove(dst, src, n);
    return dst + n;
}
