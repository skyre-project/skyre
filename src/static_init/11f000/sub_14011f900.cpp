// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (wraps memmove of [Src, a2 into a3 and returns a3 plus length; no class context)
#include <string.h>
// sub_14011f900: memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" __int64 sub_14011f900(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
  __int64 v4 = sourceEnd - (__int64)Src;
  crt_memmove(dst, Src, (unsigned long long)v4);
  return (__int64)dst + v4;
}
