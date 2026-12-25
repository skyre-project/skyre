// name: CopyRangeAdvance  // src: GUESS (confidence: low) (memmove of [a2,a3 into a4, returns a4 plus byte count; no class context)
#include <string.h>
// Computes n = a3 - a2, memmove(a4, a2, n), returns a4 + n.
extern "C" void* crt_memmove(void*, const void*, unsigned __int64);  // 1415a97f2

extern "C" char* sub_14012fff0(__int64 allocator /* src: GUESS (medium) */, const void* a2, __int64 sourceEnd /* src: GUESS (medium) */, char* a4) {
  __int64 v4 = sourceEnd - (__int64)a2;
  crt_memmove(a4, a2, (unsigned __int64)v4);
  return a4 + v4;
}
