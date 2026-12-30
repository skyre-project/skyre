// name: MemMoveRangeAdvance  // src: GUESS (confidence: medium) (memmove of end - src bytes into dst, returns dst plus length; a copy-and-advance helper)
#include <string.h>
// sub_140135580: memmove(dst, src, end - src); return dst + (end - src)
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140135580(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long copyLength = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)copyLength);
    return (long long)dst + copyLength;
}
