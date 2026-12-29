// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (copies [Src,a2 to a3 via memmove, returns a3 plus byte count)
#include <string.h>
// sub_14011dff0: memmove(a3, Src, a2 - Src) and return a3 + (a2 - Src)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_14011dff0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (long long)dst + n;
}
