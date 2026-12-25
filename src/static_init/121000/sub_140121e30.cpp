// name: CopyRangeAdvance  // src: GUESS (confidence: medium) (memmove of [begin,end to dst, returns dst advanced by the length)
#include <string.h>
// sub_140121e30: memmove(dst, begin, end - begin); returns dst + (end - begin)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" char* sub_140121e30(long long allocator /* src: GUESS (medium) */, const void* a2, long long sourceEnd /* src: GUESS (medium) */, char* a4) {
    long long v4 = sourceEnd - (long long)a2;
    crt_memmove(a4, a2, (unsigned long long)v4);
    return a4 + v4;
}
