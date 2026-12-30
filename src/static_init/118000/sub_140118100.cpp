// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [src, end to dst, returns dst plus the byte count; no class context)
#include <string.h>
// sub_140118100: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_140118100(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
  __int64 copyLength = sourceEnd - (__int64)src;
  crt_memmove(dst, src, (unsigned long long)copyLength);
  return dst + copyLength;
}
