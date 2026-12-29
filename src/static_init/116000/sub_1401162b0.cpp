// name: CopyRangeAdvance  // src: GUESS (confidence: medium) (memmove of end - begin bytes into dst, returns dst advanced by length)
#include <string.h>
// memmove(dst, src, end - src) and return dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" void* sub_1401162b0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (char*)dst + n;
}
