// name: CopyRange  // src: GUESS (confidence: low) (computes length from src to end, memcpy-style copies to dst, returns dst plus length)
#include <stddef.h>
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" void* sub_14011f7f0(void* src, unsigned long long end, void* dst) {
    unsigned long long n = end - (unsigned long long)src;
    crt_memmove(dst, src, n);
    return (char*)dst + n;
}
