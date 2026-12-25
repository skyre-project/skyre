// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [src, end to dst, returns dst plus the byte count; no class context)
#include <string.h>
// sub_140118100: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" char* sub_140118100(__int64 allocator /* src: GUESS (medium) */, const void* a2, __int64 sourceEnd /* src: GUESS (medium) */, char* a4) {
  __int64 v4 = sourceEnd - (__int64)a2;
  crt_memmove(a4, a2, (unsigned long long)v4);
  return a4 + v4;
}
