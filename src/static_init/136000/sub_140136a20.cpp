// name: MemMoveRangeReturnEnd  // src: GUESS (confidence: medium) (computes length as end minus start, memmove into dst, returns dst plus length)
#include <string.h>
// sub_140136a20: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140136a20(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long copyLength = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)copyLength);
    return (char*)dst + copyLength;
}
