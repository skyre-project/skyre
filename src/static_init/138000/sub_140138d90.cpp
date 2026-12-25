// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove wrapper over [src,end to dst, returns dst advanced by length)
#include <string.h>
// sub_140138d90: memmove(dst, src, end - src); returns dst + (end - src)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" char* sub_140138d90(char* src, char* end, char* dst) {
    ptrdiff_t n = end - src;
    crt_memmove(dst, src, (size_t)n);
    return dst + n;
}
