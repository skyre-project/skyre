// name: CopyRange  // src: GUESS (confidence: medium) (computes end-src length, memcpy-style copy into dst, returns dst advanced by length)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, unsigned __int64 n);  // 1415a97f2

extern "C" char* sub_140130b00(char* src, char* end, char* dst) {
    ptrdiff_t n = end - src;
    crt_memmove(dst, src, (unsigned __int64)n);
    return dst + n;
}
