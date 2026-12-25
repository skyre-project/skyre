// name: MemMoveRangeAdvance  // src: GUESS (confidence: medium) (computes n as end minus src, calls memmove on dst, returns dst plus n)
#include <string.h>
// sub_140139540: memmove(dst, src, end - src); returns dst + count.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" void* sub_140139540(void* src, unsigned long long end, void* dst) {
    unsigned long long n = end - (unsigned long long)src;
    crt_memmove(dst, src, n);
    return (char*)dst + n;
}
