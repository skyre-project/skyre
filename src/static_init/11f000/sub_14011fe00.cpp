// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (memmove of [Src,a2 into a3, returns a3 advanced by length)
#include <stddef.h>
#include <string.h>
// sub_14011fe00: memmove(a3, Src, a2 - Src) and return a3 + (a2 - Src).
extern "C" void* crt_memmove(void*, const void*, unsigned __int64);  // 1415a97f2

extern "C" char* sub_14011fe00(const char* Src, const char* srcEnd /* src: GUESS (high) */, char* dst /* src: GUESS (medium) */) {
    ptrdiff_t n = srcEnd - Src;
    crt_memmove(dst, Src, (unsigned __int64)n);
    return dst + n;
}
