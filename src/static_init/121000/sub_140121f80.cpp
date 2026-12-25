// name: CopyRangeToDst  // src: GUESS (confidence: medium) (computes n = end - src, calls memmovedst, src, n, returns dst + n)
#include <string.h>
// sub_140121f80: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_140121f80(void* src, long long end, void* dst) {
    long long n = end - (long long)src;
    crt_memmove(dst, src, (unsigned long long)n);
    return (long long)dst + n;
}
