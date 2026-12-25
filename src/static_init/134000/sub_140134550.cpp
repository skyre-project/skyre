// name: CopyRangeAndAdvance  // src: GUESS (confidence: medium) (memmove of end - src bytes into dst, returns dst advanced by the count)
// sub_140134550: memmove(dst, src, end - src); returns dst + (end - src)
#include <string.h>
#include <stdint.h>

extern "C" void* crt_memmove(void* dst, const void* src, uint64_t n);  // 1415a97f2

extern "C" void* sub_140134550(void* src, int64_t end, void* dst) {
    int64_t n = end - (int64_t)src;
    crt_memmove(dst, src, (uint64_t)n);
    return (char*)dst + n;
}
