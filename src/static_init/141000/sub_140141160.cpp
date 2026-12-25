// name: CopyRangeAdvance  // src: GUESS (confidence: medium) (memmove of [src,end to dst, returns dst plus the byte count)
#include <string.h>
// sub_140141160: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_140141160(char* src, char* end, char* dst) {
    long long n = end - src;
    crt_memmove(dst, src, (unsigned long long)n);
    return dst + n;
}
