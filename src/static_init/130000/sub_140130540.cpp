// name: std_copy_bytes  // src: GUESS (confidence: low) (memmove over [Src, a2 to a3, returns a3 + n, like std::copy)
#include <string.h>
// Computes n = end - src, memmove(dst, src, n), returns dst + n.
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140130540(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
  __int64 copyLength = sourceEnd - (__int64)Src;
  crt_memmove(dst, Src, (unsigned long long)copyLength);
  return (__int64)dst + copyLength;
}
