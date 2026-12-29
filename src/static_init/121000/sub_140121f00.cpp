// name: CopyBytesRangeAdvance  // src: GUESS (confidence: low) (computes n as end minus start, memmove-copies n bytes, returns dest plus n; no class context)
#include <string.h>
// sub_140121f00: memmove(a3, Src, a2 - Src); returns a3 + (a2 - Src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_140121f00(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (long long)dst + n;
}
