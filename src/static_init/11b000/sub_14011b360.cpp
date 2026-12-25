// name: CopyRangeAdvance  // src: GUESS (confidence: medium) (memmove of end - src bytes to dst, returns dst advanced by the same length)
#include <string.h>
// sub_14011b360: memmove(dst, src, end - src); return dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_14011b360(char* src, char* end, char* dst) {
    long long n = end - src;
    crt_memmove(dst, src, (unsigned long long)n);
    return dst + n;
}
