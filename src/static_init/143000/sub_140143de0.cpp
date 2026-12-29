// name: MemMoveRangeAdvance  // src: GUESS (confidence: low) (computes n=end-start, calls memmovedst,src,n, returns dst+n; generic copy helper)
#include <string.h>
// sub_140143de0: memmove(dst=a3, src=Src, n=a2-Src); returns dst + n
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" __int64 sub_140143de0(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (size_t)n);
    return (__int64)dst + n;
}
