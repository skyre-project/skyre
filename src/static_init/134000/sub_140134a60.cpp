// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [Src,a2 to a3 via sub_1415a97f2, returns a3+n; generic helper, no owner class visible)
#include <string.h>
// sub_140134a60: memmove(dst=a3, src=Src, n=a2-Src); returns dst + n
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" char* sub_140134a60(char* Src, char* srcEnd /* src: GUESS (high) */, char* dst /* src: GUESS (medium) */) {
    long long n = srcEnd - Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return dst + n;
}
