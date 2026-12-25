// name: CopyRangeMemmove  // src: GUESS (confidence: medium) (computes end-src byte count, memmoves range to dst, returns advanced dst STL-style copy)
#include <string.h>
// sub_140136670: n = end - src; memmove(dst, src, n); return dst + n
#include <stddef.h>
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" char* sub_140136670(long long allocator /* src: GUESS (medium) */, const void* a2, long long sourceEnd /* src: GUESS (medium) */, char* a4) {
    long long v4 = sourceEnd - (long long)a2;
    crt_memmove(a4, a2, (size_t)v4);
    return &a4[v4];
}
