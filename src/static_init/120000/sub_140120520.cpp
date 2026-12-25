// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes length as end minus start, memmoves that range to dst, returns dst plus length)
// sub_140120520: memmove(dst, src, end - src); returns dst + (end - src)
#include <string.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" void* sub_140120520(void* Src, void* a2, void* a3) {
    size_t v4 = (size_t)((char*)a2 - (char*)Src);
    crt_memmove(a3, Src, v4);
    return (char*)a3 + v4;
}
