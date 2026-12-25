// name: MemSet  // src: GUESS (confidence: medium) (calls memset on dst with c and n, returns dst unchanged)
// sub_140113790 -- thin wrapper, returns its this-pointer (e24b family J, tricks.md #9).
#include <string.h>

extern "C" void* sub_140113790(void* dst, int c, size_t n) {
  memset(dst, c, n);
  return dst;
}
