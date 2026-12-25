// name: MemMoveRangeAdvance  // src: GUESS (confidence: low) (calls memmove on end - begin bytes, returns dest advanced by that length)
#include <string.h>
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

// sub_1401367e0: memmove(dest, src, end - src); return dest + (end - src)
extern "C" char* sub_1401367e0(long long allocator /* src: GUESS (medium) */, const void* a2, long long sourceEnd /* src: GUESS (medium) */, char* a4) {
  long long v4 = sourceEnd - (long long)a2;
  crt_memmove(a4, a2, (unsigned long long)v4);
  return a4 + v4;
}
