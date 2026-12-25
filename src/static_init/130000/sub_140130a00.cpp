// name: MemMoveRangeReturnEnd  // src: GUESS (confidence: low) (computes end-src, calls memmovedst,src,n, returns dst+n; no caller or class context)
#include <string.h>
// sub_140130a00: memmove(dst, src, end - src); returns dst + (end - src)
#include <stdint.h>
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_140130a00(char* src, uintptr_t end, char* dst) {
    unsigned long long n = (unsigned long long)end - (unsigned long long)src;
    crt_memmove(dst, src, n);
    return dst + n;
}
