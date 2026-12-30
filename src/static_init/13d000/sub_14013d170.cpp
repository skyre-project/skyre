// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 plus length; a1 unused)
#include <string.h>
// sub_14013d170: memmove(dst=a4, src=a2, n=a3-a2); return dst + n
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_14013d170(char* allocator /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    long long copyLength = sourceEnd - (long long)src;
    crt_memmove(dst, src, (unsigned long long)copyLength);
    return dst + copyLength;
}
