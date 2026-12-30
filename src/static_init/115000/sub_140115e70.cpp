// name: CopyRangeMemmove  // src: GUESS (confidence: medium) (computes n = a2 - Src, memmove-copies n bytes to a3, returns a3 + n std::copy-style)
// sub_140115e70: copies [Src, a2) to a3 via memmove and returns a3 + byte count.
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" void* sub_140115e70(void* Src, void* srcEnd /* src: GUESS (high) */, void* dst /* src: GUESS (medium) */) {
    long long n = (char*)srcEnd - (char*)Src;
    crt_memmove(dst, Src, (size_t)n);
    return (char*)dst + n;
}
