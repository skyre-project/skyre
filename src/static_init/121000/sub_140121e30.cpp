// name: CopyRangeAdvance  // src: GUESS (confidence: medium) (memmove of [begin,end to dst, returns dst advanced by the length)
#include <string.h>
// sub_140121e30: memmove(dst, begin, end - begin); returns dst + (end - begin)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140121e30(long long allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    long long copyLength = sourceEnd - (long long)src;
    crt_memmove(dst, src, (unsigned long long)copyLength);
    return dst + copyLength;
}
