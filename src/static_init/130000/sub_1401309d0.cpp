// name: MemMoveRangeAdvance  // src: GUESS (confidence: medium) (computes n=end-src, calls memmove into dst, returns dst+n; thin copy helper)
#include <string.h>
// sub_1401309d0: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, void* src, unsigned __int64 n);  // 1415a97f2

extern "C" __int64 sub_1401309d0(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (unsigned __int64)n);
    return (__int64)dst + n;
}
