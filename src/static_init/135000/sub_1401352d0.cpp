// name: CopyRange  // src: GUESS (confidence: low) (computes length as end minus begin, memcpy-style copies into dest, returns dest plus length)
#include <stdint.h>
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_1401352d0(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    __int64 copyLength = sourceEnd - (__int64)src;
    crt_memmove(dst, src, (unsigned long long)copyLength);
    return dst + copyLength;
}
