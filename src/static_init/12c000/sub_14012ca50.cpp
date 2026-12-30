// name: CopyRangeToBufferAndAdvance  // src: GUESS (confidence: low) (memmove of [Src, a2 into a3, returns a3 plus length; no class context)
#include <string.h>
// sub_14012ca50: memmove(a3, Src, a2 - Src) and return a3 + (a2 - Src).
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_14012ca50(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long copyLength = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (unsigned long long)copyLength);
    return (long long)dst + copyLength;
}
