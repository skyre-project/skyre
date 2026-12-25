// name: CopyRangeAdvance  // src: GUESS (confidence: low) (memmoves the byte range [a2,a3 to a4 and returns the advanced destination pointer)
#include <string.h>
// sub_140115c20: memmove(a4, a2, a3 - a2); returns a4 + (a3 - a2)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" char* sub_140115c20(__int64 allocator /* src: GUESS (medium) */, const void* a2, __int64 sourceEnd /* src: GUESS (medium) */, char* a4) {
    __int64 n = sourceEnd - (__int64)a2;
    crt_memmove(a4, a2, (unsigned long long)n);
    return a4 + n;
}
