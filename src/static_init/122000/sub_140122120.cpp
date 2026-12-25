// name: std_vector_0x170_CopyCtor  // src: GUESS (confidence: medium) (allocates src.size 0x170-byte elements, length_error check, copy-constructs via sub_14011fbb0)
// sub_140122120 -- std::vector<T> copy ctor for 0x170-byte elements: allocate src.size() elements (length_error past
// 0xb21642c8590b21) and copy-construct them via sub_14011fbb0(first, last, dest, &vec).
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" __declspec(noreturn) void ThrowVectorTooLongError_1edb0();
extern "C" void* MemoryManager_AllocAligned_0ec50(size_t);  // 14010ec50
extern "C" long long UninitializedCopyConstruct170(long long, long long, long long, void*);  // 14011fbb0
extern "C" long long* sub_140122120(long long* self, long long* src) {
  self[0] = 0;
  self[1] = 0;
  self[2] = 0;
  long long n = (src[1] - src[0]) / 0x170;
  if (n != 0) {
    if ((unsigned long long)n > 0xb21642c8590b21ull) ThrowVectorTooLongError_1edb0();
    long long p = (long long)MemoryManager_AllocAligned_0ec50((size_t)n * 0x170);
    self[0] = p;
    self[1] = p;
    self[2] = n * 0x170 + self[0];
    GUARD(self[1] = UninitializedCopyConstruct170(src[0], src[1], self[0], self));
  }
  return self;
}
