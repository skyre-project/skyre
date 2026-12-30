// name: MemMoveRangeAdvance  // src: GUESS (confidence: low) (calls memmove on end - begin bytes, returns dest advanced by that length)
#include <string.h>
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

// sub_1401367e0: memmove(dest, src, end - src); return dest + (end - src)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_1401367e0(long long allocator /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, long long sourceEnd /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
  long long copyLength = sourceEnd - (long long)src;
  crt_memmove(dst, src, (unsigned long long)copyLength);
  return dst + copyLength;
}
