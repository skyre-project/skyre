// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (calls memmove over end-src bytes, returns dst plus that length; free helper)
#include <string.h>
// sub_1401384b0: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_1401384b0(void* src, long long end, void* dst) {
    long long n = end - (long long)src;
    crt_memmove(dst, src, (unsigned long long)n);
    return (long long)dst + n;
}
