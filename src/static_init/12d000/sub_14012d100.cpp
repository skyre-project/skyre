// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes length as end minus begin, memcpy-style copy to dst, returns dst plus length STL-style copy)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14012d100(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
    long long size = sourceEnd - (long long)Src;
    crt_memmove(dst, Src, (size_t)size);
    return (long long)dst + size;
}
