// name: CopyRangeAdvance  // src: GUESS (confidence: medium) (memmove of [src,end to dst, returns dst plus byte count)
#include <stddef.h>
#include <string.h>
// sub_14012fb30: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned __int64 n);  // 1415a97f2

extern "C" char* sub_14012fb30(char* src, char* end, char* dst) {
    ptrdiff_t n = end - src;
    crt_memmove(dst, src, (unsigned __int64)n);
    return dst + n;
}
