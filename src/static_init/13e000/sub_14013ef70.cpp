// name: CopyRangeAdvance  // src: GUESS (confidence: medium) (memmove of [Src, a2 into a3, returns a3 plus the copied length)
// sub_14013ef70: memmove(a3, Src, a2 - Src); returns a3 + (a2 - Src)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, void* src, size_t n);  // 1415a97f2

extern "C" long long sub_14013ef70(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* a3) {
    long long v4 = sourceEnd - (long long)Src;
    crt_memmove(a3, Src, (size_t)v4);
    return (long long)a3 + v4;
}
