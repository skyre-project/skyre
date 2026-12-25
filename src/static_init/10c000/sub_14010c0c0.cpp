// name: MemCopy  // src: GUESS (confidence: medium) (wraps memcpydst, src, n and returns dst; free function, name is a guess)
// sub_14010c0c0 -- thin wrapper, returns its this-pointer (e24b family J, tricks.md #9).
#include <string.h>

extern "C" void* sub_14010c0c0(void* dst, const void* src, size_t n) {
  memcpy(dst, src, n);
  return dst;
}
