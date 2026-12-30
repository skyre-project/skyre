// name: CopyRangeAdvance  // src: GUESS (confidence: low) (memmove of [Src, a2 into a3, returns a3 plus the byte count; generic copy-and-advance helper)
#include <string.h>
// sub_14011f8c0: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_14011f8c0(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long copyLength = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)copyLength);
    return (char*)dst + copyLength;
}
