// name: CopyRangeAdvance  // src: GUESS (confidence: low) (computes end-src, memmove-copies that span to dst, returns dst advanced by the length)
#include <string.h>
// memmove(dst, src, end - src) returning dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" void* sub_14011ff20(void* src, unsigned long long srcEnd /* src: GUESS (high) */, void* dst) {
    unsigned long long n = srcEnd - (unsigned long long)src;
    crt_memmove(dst, src, n);
    return (char*)dst + n;
}
