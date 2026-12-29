// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmove of [Src,a2 to a3, returns a3 plus byte count; no class context)
#include <string.h>
// memmove(dst, src, end - src); returns dst + (end - src)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" __int64 sub_1401356e0(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
  __int64 n = sourceEnd - (__int64)Src;
  crt_memmove(dst, Src, (unsigned long long)n);
  return (__int64)dst + n;
}
