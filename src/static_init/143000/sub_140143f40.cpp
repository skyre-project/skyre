// name: CopyRangeToBuffer  // src: GUESS (confidence: medium) (memmove of end - src bytes into dst, returns dst advanced by length)
#include <string.h>
// sub_140143f40: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" long long sub_140143f40(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (long long)dst + n;
}
