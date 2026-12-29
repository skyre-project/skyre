// name: MemmoveRangeAdvance  // src: GUESS (confidence: low) (memmoves [Src, a2 to a3 via sub_1415a97f2 and returns advanced destination pointer)
#include <string.h>
// sub_140117440: memmove(a3, Src, a2 - Src); returns a3 + (a2 - Src)
#include <stddef.h>
#include <stdint.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" __int64 sub_140117440(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (size_t)n);
    return (__int64)dst + n;
}
