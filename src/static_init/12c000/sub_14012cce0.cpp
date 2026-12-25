// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 to a4, returns a4 plus length; no class context)
#include <string.h>
// sub_14012cce0: memmove(a4, a2, a3 - a2) and return a4 + (a3 - a2)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_14012cce0(void* allocator /* src: GUESS (medium) */, const void* a2, const void* sourceEnd /* src: GUESS (medium) */, char* a4) {
    long long v4 = (long long)sourceEnd - (long long)a2;
    crt_memmove(a4, a2, (unsigned long long)v4);
    return a4 + v4;
}
