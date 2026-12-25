// name: CopyRangeToBuffer  // src: GUESS (confidence: medium) (computes byte count from src to end, memcpys into dst, returns dst plus count)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" long long sub_140130a90(void* src, long long end, void* dst) {
    long long n = end - (long long)src;
    crt_memmove(dst, src, (size_t)n);
    return (long long)dst + n;
}
