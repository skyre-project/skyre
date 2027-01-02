// name: std_string_equal  // src: GUESS (confidence: medium) (MSVC std::string layout size at +0x10, capacity at +0x18, SSO check, compares sizes then memcmp-styl)
#include <stddef.h>
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140122910(void* Buf1, void* Buf2) {
  msvc::String* a = (msvc::String*)Buf1;
  msvc::String* b = (msvc::String*)Buf2;
  const char* rightChars = (char*)b;
  if (b->capacity >= 0x10) rightChars = b->heapChars;
  const char* leftChars = (char*)a;
  if (a->capacity >= 0x10) leftChars = a->heapChars;
  size_t n = *(size_t*)&a->size;
  return n == *(size_t*)&b->size && !crt_memcmp(leftChars, rightChars, n);
}
