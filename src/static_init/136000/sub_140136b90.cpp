// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [Src, a2 into a3, returns a3 plus the byte count)
#include <string.h>
// sub_140136b90: memmove(a3, Src, a2 - Src); returns a3 + (a2 - Src)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" __int64 sub_140136b90(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 v4 = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (unsigned long long)v4);
    return (__int64)((char*)dst + v4);
}
