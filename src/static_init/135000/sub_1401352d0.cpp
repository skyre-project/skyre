// name: CopyRange  // src: GUESS (confidence: low) (computes length as end minus begin, memcpy-style copies into dest, returns dest plus length)
#include <stdint.h>
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" char* sub_1401352d0(__int64 allocator /* src: GUESS (medium) */, const void* a2, __int64 sourceEnd /* src: GUESS (medium) */, char* a4) {
    __int64 v4 = sourceEnd - (__int64)a2;
    crt_memmove(a4, a2, (unsigned long long)v4);
    return a4 + v4;
}
