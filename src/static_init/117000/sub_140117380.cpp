// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (computes n=end-src, memmove-copies src range to dst, returns dst+n)
#include <string.h>
// sub_140117380: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" void* sub_140117380(void* src, long long end, void* dst) {
    long long n = end - (long long)src;
    crt_memmove(dst, src, (unsigned long long)n);
    return (char*)dst + n;
}
