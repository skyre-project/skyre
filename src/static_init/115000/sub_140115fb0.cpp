// name: CopyRangeReturnEnd  // src: GUESS (confidence: low) (memmoves [Src, a2 into a3 via sub_1415a97f2 and returns a3 plus the byte count, like std::copy)
#include <string.h>
// sub_140115fb0: memmove(dst, src, a2 - src); returns dst + (a2 - src)
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

extern "C" long long sub_140115fb0(const void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
  long long n = sourceEnd - (long long)Src;
  crt_memmove(dst, Src, (unsigned long long)n);
  return (long long)dst + n;
}
