// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes length as end minus start, memmoves into dst, returns dst plus length)
#include <string.h>
// sub_14013ef00: memmove(dst, src, end - src) and return dst + length
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_14013ef00(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
  __int64 copyLength = sourceEnd - (__int64)src;
  crt_memmove(dst, src, (unsigned long long)copyLength);
  return dst + copyLength;
}
