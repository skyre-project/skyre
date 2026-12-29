// name: CopyRangeAdvance  // src: GUESS (confidence: low) (memmoves bytes from Src up to a2 into a3, returns advanced pointer)
#include <string.h>
// sub_14011b950: memmove(a3, Src, a2 - Src); return a3 + (a2 - Src)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_14011b950(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (long long)dst + n;
}
