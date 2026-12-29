// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes n = end - begin, memcpys the range to dst, returns dst + n)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" long long sub_1401306a0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (size_t)n);
    return (long long)dst + n;
}
