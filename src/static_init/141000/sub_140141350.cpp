// name: CopyRangeReturnEnd  // src: GUESS (confidence: low) (computes length as end minus src, memcpy-style copies to dst, returns dst plus length std::copy-like)
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" void* sub_140141350(void* src, long long end, void* dst) {
    long long v = end - (long long)src;
    crt_memmove(dst, src, (size_t)v);
    return (char*)dst + v;
}
