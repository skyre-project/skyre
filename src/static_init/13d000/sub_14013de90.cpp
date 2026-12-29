// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [Src, a2 into a3, returns a3 plus the copied length)
#include <string.h>
// sub_14013de90: memmove(a3, Src, a2 - Src); returns a3 + (a2 - Src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" __int64 sub_14013de90(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (__int64)dst + n;
}
