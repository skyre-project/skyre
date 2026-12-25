// name: MemCopyRange  // src: GUESS (confidence: medium) (computes length as end-start, memcpy-style copy into dst, returns dst+length)
#include <stdint.h>
extern "C" void* crt_memmove(void* dst, const void* src, uint64_t n);  // 1415a97f2
extern "C" long long sub_14013eb50(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* a3) {
    long long n = sourceEnd - (long long)Src;
    crt_memmove(a3, Src, (uint64_t)n);
    return (long long)a3 + n;
}
