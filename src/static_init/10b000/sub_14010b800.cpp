// name: CopyWordArray  // src: GUESS (confidence: low) (thin memcpy wrapper copying n elements of 2 bytes, returns dst)
// sub_14010b800 -- memcpy(dst, src, 2*n) return dst; (x2 element copy)
#include <stddef.h>
#include <string.h>

extern "C" void* sub_14010b800(void* dst, const void* src, ptrdiff_t n) {
  memcpy(dst, src, (unsigned long long)n * 2);
  return dst;
}
