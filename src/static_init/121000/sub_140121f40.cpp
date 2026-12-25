// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (computes end-src, calls memmove to copy range to dst, returns dst+n)
#include <string.h>
// sub_140121f40: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_140121f40(long long src, long long end, long long dst) {
    long long n = end - src;
    crt_memmove((void*)dst, (const void*)src, (unsigned long long)n);
    return dst + n;
}
