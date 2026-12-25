// name: CopyRangeAdvance  // src: GUESS (confidence: low) (computes end-begin, memmoves that many bytes to dst, returns dst advanced by the count)
#include <string.h>
// sub_140138cc0: memmove(dst, begin, end-begin) and return dst + (end-begin)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" char* sub_140138cc0(void* allocator /* src: GUESS (medium) */, const void* a2, unsigned long long sourceEnd /* src: GUESS (medium) */, char* a4) {
    unsigned long long n = sourceEnd - (unsigned long long)a2;
    crt_memmove(a4, a2, n);
    return a4 + n;
}
