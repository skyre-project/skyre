// name: std::vector<T*>::vector(const vector&)  // src: GUESS (confidence: high) (allocates n * 8 bytes and copies the pointers)
// sub_14012c5c0 -- vector<T*> copy ctor: empty, then allocate n*8 (length check) and memmove the elements.
extern "C" char* MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" __declspec(noreturn) void ThrowVectorTooLong_2c930();
extern "C" long long* sub_14012c5c0(long long* self, long long* other) {
  self[0] = 0;
  self[1] = 0;
  self[2] = 0;
  unsigned long long n = (other[1] - other[0]) >> 3;
  if (n != 0) {
    if (n > 0x1fffffffffffffffull) ThrowVectorTooLong_2c930();
    char* p = MemoryManager_AllocAligned_0ec50(n * 8);
    self[0] = (long long)p;
    self[1] = (long long)p;
    self[2] = self[0] + n * 8;
    char* d = (char*)self[0];
    unsigned long long sz = (unsigned long long)(other[1] - other[0]);
    crt_memmove(d, (void*)other[0], sz);
    self[1] = (long long)(d + sz);
  }
  return self;
}
