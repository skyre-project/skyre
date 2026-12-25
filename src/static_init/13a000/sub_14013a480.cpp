// name: CopyAndPadFixedString  // src: GUESS (confidence: low) (memcpy of n bytes, memset of pad char over size bytes, then null terminator; looks like fixed-width )
#include <stddef.h>

extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8

extern "C" void* sub_14013a480(void* self, char* dst, const void* src, size_t n, size_t size, char c) {
  (void)self;
  crt_memcpy(dst, src, n);
  char* p = dst + n;
  void* r = crt_memset(p, (int)c, size);
  p[size] = 0;
  return r;
}
