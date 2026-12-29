// name: MemmoveRangeAdvance  // src: GUESS (confidence: low) (computes n from end minus src, calls memmove into a4, returns a4 plus n)
#include <string.h>
// sub_14010ee90: memmove(dst, src, end - src); returns dst + count
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_14010ee90(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)src;
    crt_memmove(dst, src, (unsigned long long)n);
    return dst + n;
}
