// name: std::vector<T*>::vector  // src: GUESS (confidence: medium) (copies begin/end range, allocates src.size elements, memmove, length_error guard)
// sub_14011eff0 -- std::vector<T*> copy constructor: allocate capacity for src.size() elements (throws length_error past
// 2^61-1 elements) and memmove the elements across.
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" __declspec(noreturn) void std_vector_Xlength_0eda0();
extern "C" void* MemoryManager_AllocAligned_0ec50(size_t);  // 14010ec50
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" long long* sub_14011eff0(long long* self, long long* src) {
  self[0] = 0;
  self[1] = 0;
  self[2] = 0;
  unsigned long long n = (unsigned long long)(src[1] - src[0]) >> 3;
  if (n != 0) {
    if (n > 0x1fffffffffffffffull) std_vector_Xlength_0eda0();
    long long p = (long long)MemoryManager_AllocAligned_0ec50(n * 8);
    self[0] = p;
    self[1] = p;
    self[2] = self[0] + (long long)(n * 8);
    long long dst = self[0];
    long long bytes = src[1] - src[0];
    crt_memmove((void*)dst, (void*)src[0], (size_t)bytes);
    self[1] = bytes + dst;
  }
  return self;
}
