// name: CopyRangeReturnEnd  // src: GUESS (confidence: low) (computes n = a2 - src, memcpydst, src, n, returns dst + n; generic copy helper)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" void* sub_14010ff30(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (size_t)n);
    return (char*)dst + n;
}
