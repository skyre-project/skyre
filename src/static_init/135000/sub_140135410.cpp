// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [src,end to dst, returns dst plus copied length; no caller or class context)
#include <string.h>
// sub_140135410: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140135410(void* Src, unsigned long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    unsigned long long size = sourceEnd - (unsigned long long)Src;
    crt_memmove(dst, Src, size);
    return (char*)dst + size;
}
