// name: CopyRangeAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 plus byte count; no class context)
#include <string.h>
// Computes n = a3 - a2, memmove(a4, a2, n), returns a4 + n.
extern "C" void* crt_memmove(void*, const void*, unsigned __int64);  // 1415a97f2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14012fff0(__int64 allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, __int64 sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
  __int64 size = sourceEnd - (__int64)src;
  crt_memmove(dst, src, (unsigned __int64)size);
  return dst + size;
}
