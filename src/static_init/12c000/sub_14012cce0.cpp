// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 to a4, returns a4 plus length; no class context)
#include <string.h>
// sub_14012cce0: memmove(a4, a2, a3 - a2) and return a4 + (a3 - a2)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_14012cce0(void* allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, const void* sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    long long copyLength = (long long)sourceEnd - (long long)src;
    crt_memmove(dst, src, (unsigned long long)copyLength);
    return dst + copyLength;
}
