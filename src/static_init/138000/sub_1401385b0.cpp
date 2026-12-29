// name: MemMoveRangeAdvance  // src: GUESS (confidence: low) (computes length as end minus start, calls memmove into destination, returns advanced destination poi)
#include <string.h>
// sub_1401385b0: memmove(a3, Src, a2 - Src); returns a3 + (a2 - Src)
extern "C" void* crt_memmove(void*, const void*, unsigned __int64);  // 1415a97f2

extern "C" void* sub_1401385b0(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (unsigned __int64)n);
    return (char*)dst + n;
}
