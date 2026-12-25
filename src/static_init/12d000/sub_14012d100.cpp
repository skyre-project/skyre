// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes length as end minus begin, memcpy-style copy to dst, returns dst plus length STL-style copy)
#include <stddef.h>

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" long long sub_14012d100(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* a3) {
    long long v4 = sourceEnd - (long long)Src;
    crt_memmove(a3, Src, (size_t)v4);
    return (long long)a3 + v4;
}
