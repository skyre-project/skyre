// name: std::vector<int>::_Emplace_reallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// locals: src: GUESS (confidence: medium) (named from their use)
// vector<int>::insert-style reallocate-and-emplace (sub_1401361d0)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void crt_Throw_vector_too_long();  // 140136580
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int* sub_1401361d0(long long* vector /* src: GUESS (low) */, char* insertPos /* src: GUESS (medium) */, int* value /* src: GUESS (low) */) {
  long long insertIndex = (insertPos - (char*)vector[0]) >> 2;
  long long oldSize = (vector[1] - vector[0]) >> 2;
  if (oldSize == 0x3FFFFFFFFFFFFFFFLL)
    crt_Throw_vector_too_long();
  long long oldCapacity = (vector[2] - vector[0]) >> 2;
  long long newSize = oldSize + 1;
  long long halfCapacity = oldCapacity >> 1;
  long long newCapacity;
  if (oldCapacity <= 0x3FFFFFFFFFFFFFFFLL - halfCapacity) {
    newCapacity = halfCapacity + oldCapacity;
    if (newCapacity < newSize)
      newCapacity = newSize;
  } else {
    newCapacity = newSize;
  }
  long long byteCount = 4 * newCapacity;
  unsigned long long allocBytes = 4 * newCapacity;
  if (newCapacity > 0x3FFFFFFFFFFFFFFFLL)
    allocBytes = 0xFFFFFFFFFFFFFFFFULL;
  char* newBuffer = (char*)MemoryManager_AllocAligned_0ec50(allocBytes);
  *(int*)(newBuffer + 4 * insertIndex) = *value;
  char* tailDst = newBuffer;
  char* oldEnd = (char*)vector[1];
  char* oldBegin = (char*)vector[0];
  unsigned long long tailBytes;
  if (insertPos == oldEnd) {
    tailBytes = (unsigned long long)(oldEnd - oldBegin);
  } else {
    crt_memmove(newBuffer, oldBegin, (unsigned long long)(insertPos - oldBegin));
    tailBytes = (unsigned long long)(vector[1] - (long long)insertPos);
    tailDst = newBuffer + 4 * insertIndex + 4;
    oldBegin = insertPos;
  }
  crt_memmove(tailDst, oldBegin, tailBytes);
  long long oldBuffer = vector[0];
  if (oldBuffer) {
    if (((vector[2] - oldBuffer) & ~3LL) >= 0x1000) {
      if ((unsigned long long)(oldBuffer - *(long long*)(oldBuffer - 8) - 8) > 0x1F)
        _invalid_parameter_noinfo_noreturn();
      oldBuffer = *(long long*)(oldBuffer - 8);
    }
    ((void (*)(long long))operator_delete_sized)(oldBuffer);
  }
  vector[0] = (long long)newBuffer;
  vector[1] = (long long)(newBuffer + 4 * newSize);
  vector[2] = (long long)(newBuffer + byteCount);
  return (int*)(vector[0] + 4 * insertIndex);
}
