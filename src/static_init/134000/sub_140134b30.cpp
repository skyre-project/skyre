// name: MemMoveRangeAdvance  // src: GUESS (confidence: medium) (computes length as end minus start, calls memmove-like copy, returns destination plus length)
#include <string.h>
// sub_140134b30: memmove(a3, Src, a2 - Src); returns a3 + (a2 - Src)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_140134b30(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
  long long n = sourceEnd - (long long)Src;
  crt_memmove(dst, Src, (unsigned long long)n);
  return (long long)dst + n;
}
