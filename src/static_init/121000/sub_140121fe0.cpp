// name: copy_range_return_end  // src: GUESS (confidence: medium) (computes length from begin/end pointers, memcpy-style copy into dst, returns dst plus length)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_140121fe0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long v4 = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)v4);
    return (long long)dst + v4;
}
