// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (computes length from src/end, calls memmove into dst, returns dst+length)
#include <string.h>
// sub_14012f950: memmove(dst, src, end - src); returns dst + (end - src)
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" void* sub_14012f950(void* src, void* end, void* dst) {
    unsigned long long n = (unsigned long long)((char*)end - (char*)src);
    crt_memmove(dst, src, n);
    return (char*)dst + n;
}
