// name: CopyRangeAndAdvance  // src: GUESS (confidence: low) (memmoves [Src, a2 to a3 via sub_1415a97f2, returns a3 plus byte count; no class context)
#include <string.h>
// sub_140120170: memmove(dst=a3, src=Src, n=a2-Src); returns dst + n
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140120170(void* Src, long long sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
  long long copyLength = sourceEnd - (long long)Src;
  crt_memmove(dst, Src, (unsigned long long)copyLength);
  return (long long)dst + copyLength;
}
