// name: CopyBytesRangeAdvance  // src: GUESS (confidence: low) (computes n=end-src, memmovedst,src,n, returns dst+n; generic copy helper, no class context)
#include <string.h>
// sub_1401100d0: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void*, void*, unsigned long long);  // 1415a97f2

extern "C" void* sub_1401100d0(void* src, unsigned long long end, void* dst) {
    unsigned long long n = end - (unsigned long long)src;
    crt_memmove(dst, src, n);
    return (char*)dst + n;
}
