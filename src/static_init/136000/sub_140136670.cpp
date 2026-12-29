// name: CopyRangeMemmove  // src: GUESS (confidence: medium) (computes end-src byte count, memmoves range to dst, returns advanced dst STL-style copy)
#include <string.h>
// sub_140136670: n = end - src; memmove(dst, src, n); return dst + n
#include <stddef.h>
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140136670(long long allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    long long size = sourceEnd - (long long)src;
    crt_memmove(dst, src, (size_t)size);
    return &dst[size];
}
