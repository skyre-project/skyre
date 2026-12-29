// name: CopyRangeToDest  // src: GUESS (confidence: low) (computes n = end - begin, memmove-copies the range to dst, returns dst + n std::copy-style helper)
#include <string.h>
// sub_140140d00: n = a2 - Src; memmove(a3, Src, n); return a3 + n
extern "C" void crt_memmove(void* dst, void* src, unsigned long long n);  // 1415a97f2

extern "C" __int64 sub_140140d00(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    __int64 n = sourceEnd - (__int64)Src;
    crt_memmove(dst, Src, (unsigned long long)n);
    return (__int64)dst + n;
}
