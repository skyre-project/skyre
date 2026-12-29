// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of end - begin bytes to dst, returns dst advanced by the same count)
#include <string.h>
// sub_1401412e0: memmove(a3, Src, a2 - Src) then return a3 + (a2 - Src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_1401412e0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (long long)dst + n;
}
