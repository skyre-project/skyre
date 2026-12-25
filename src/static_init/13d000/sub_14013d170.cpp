// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 plus length; a1 unused)
#include <string.h>
// sub_14013d170: memmove(dst=a4, src=a2, n=a3-a2); return dst + n
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_14013d170(char* allocator /* src: GUESS (medium) */, const char* a2, long long sourceEnd /* src: GUESS (medium) */, char* a4) {
    long long v4 = sourceEnd - (long long)a2;
    crt_memmove(a4, a2, (unsigned long long)v4);
    return a4 + v4;
}
