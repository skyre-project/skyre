// name: MemmoveCopyRange  // src: GUESS (confidence: medium) (computes byte count from first/last, memmove-copies to dest, returns dest plus count std::copy-style)
// Copies [first,last) to dest via memmove and returns dest + byte count.
#include <stdint.h>
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" void* sub_140118650(const void* first, const void* last, void* dest) {
  unsigned long long n = (unsigned long long)((char*)last - (char*)first);
  crt_memmove(dest, first, n);
  return (char*)dest + n;
}
