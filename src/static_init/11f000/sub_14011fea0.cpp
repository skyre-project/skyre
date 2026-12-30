// name: MemmoveRangeAndAdvance  // src: GUESS (confidence: low) (computes n = end - src, memmoves the range to dst, returns dst + n; no engine class context)
#include <string.h>
// sub_14011fea0: memmove(dst, src, end - src); returns dst + (end - src).
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" void* sub_14011fea0(void* Src, uint64_t srcEnd /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */) {
    uint64_t n = srcEnd - (uint64_t)(uintptr_t)Src;
    crt_memmove(dst, Src, (size_t)n);
    return (char*)dst + n;
}
