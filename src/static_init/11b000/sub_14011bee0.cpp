// name: MemMoveRangeAdvance  // src: GUESS (confidence: low) (calls memmove over [Src, a2 into a3, returns a3 plus the byte count)
#include <string.h>
// sub_14011bee0: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, void* src, unsigned long long n);  // 1415a97f2

extern "C" __int64 sub_14011bee0(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (__int64)dst + n;
}
