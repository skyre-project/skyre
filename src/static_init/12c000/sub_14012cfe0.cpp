// name: CopyRangeAdvanceDst  // src: GUESS (confidence: medium) (memmove of end - src bytes, returns dst advanced by that length)
#include <string.h>
// sub_14012cfe0: memmove(dst, src, end - src); returns dst + (end - src)
#include <stdint.h>
extern "C" void* crt_memmove(void*, const void*, uint64_t);  // 1415a97f2
extern "C" void* sub_14012cfe0(void* src, uint64_t end, void* dst) {
    uint64_t n = end - (uint64_t)src;
    crt_memmove(dst, src, n);
    return (char*)dst + n;
}
