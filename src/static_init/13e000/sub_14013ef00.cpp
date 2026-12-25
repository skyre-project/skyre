// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (computes length as end minus start, memmoves into dst, returns dst plus length)
#include <string.h>
// sub_14013ef00: memmove(dst, src, end - src) and return dst + length
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_14013ef00(__int64 allocator /* src: GUESS (medium) */, const void* a2, __int64 sourceEnd /* src: GUESS (medium) */, char* a4) {
  __int64 v4 = sourceEnd - (__int64)a2;
  crt_memmove(a4, a2, (unsigned long long)v4);
  return a4 + v4;
}
