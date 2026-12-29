// name: CopyTrivialRange  // src: GUESS (confidence: medium) (computes byte span from src to end, memcpys it to dst, returns dst plus span std::copy-style)
#include <stdint.h>

extern "C" void* crt_memmove(void* dst, const void* src, uint64_t n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1401183e0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long size = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (uint64_t)size);
    return (long long)dst + size;
}
