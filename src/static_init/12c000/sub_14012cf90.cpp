// name: CopyRangeToBuffer  // src: GUESS (confidence: medium) (computes length as end minus src, memcpy-style copy to dst, returns dst advanced by length)
#include <stddef.h>
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" char* sub_14012cf90(char* src, char* end, char* dst) {
    ptrdiff_t n = end - src;
    crt_memmove(dst, src, (size_t)n);
    return dst + n;
}
