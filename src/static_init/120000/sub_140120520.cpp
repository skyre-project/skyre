// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes length as end minus start, memmoves that range to dst, returns dst plus length)
// sub_140120520: memmove(dst, src, end - src); returns dst + (end - src)
#include <string.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140120520(void* Src, void* srcEnd /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */) {
    size_t size = (size_t)((char*)srcEnd - (char*)Src);
    crt_memmove(dst, Src, size);
    return (char*)dst + size;
}
