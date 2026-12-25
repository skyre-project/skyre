// name: CopyTrivialRange  // src: GUESS (confidence: medium) (computes byte span from src to end, memcpys it to dst, returns dst plus span std::copy-style)
#include <stdint.h>

extern "C" void* crt_memmove(void* dst, const void* src, uint64_t n);  // 1415a97f2

extern "C" long long sub_1401183e0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* a3) {
    long long v4 = sourceEnd - (long long)Src;
    crt_memmove(a3, Src, (uint64_t)v4);
    return (long long)a3 + v4;
}
