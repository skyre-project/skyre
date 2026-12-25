// name: std::vector<int>::_Emplace_reallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// locals: src: GUESS (confidence: medium) (named from their use)
// vector<int>::insert-style reallocate-and-emplace (sub_1401361d0)
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void crt_Throw_vector_too_long();  // 140136580
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" int* sub_1401361d0(long long* a1, char* a2, int* value /* src: GUESS (low) */) {
  long long insertIndex = (a2 - (char*)a1[0]) >> 2;
  long long oldSize = (a1[1] - a1[0]) >> 2;
  if (oldSize == 0x3FFFFFFFFFFFFFFFLL)
    crt_Throw_vector_too_long();
  long long oldCapacity = (a1[2] - a1[0]) >> 2;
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
  unsigned long long v13 = 4 * newCapacity;
  if (newCapacity > 0x3FFFFFFFFFFFFFFFLL)
    v13 = 0xFFFFFFFFFFFFFFFFULL;
  char* newBuffer = (char*)MemoryManager_AllocAligned_0ec50(v13);
  *(int*)(newBuffer + 4 * insertIndex) = *value;
  char* tailDst = newBuffer;
  char* oldEnd = (char*)a1[1];
  char* v17 = (char*)a1[0];
  unsigned long long v18;
  if (a2 == oldEnd) {
    v18 = (unsigned long long)(oldEnd - v17);
  } else {
    crt_memmove(newBuffer, v17, (unsigned long long)(a2 - v17));
    v18 = (unsigned long long)(a1[1] - (long long)a2);
    tailDst = newBuffer + 4 * insertIndex + 4;
    v17 = a2;
  }
  crt_memmove(tailDst, v17, v18);
  long long v19 = a1[0];
  if (v19) {
    if (((a1[2] - v19) & ~3LL) >= 0x1000) {
      if ((unsigned long long)(v19 - *(long long*)(v19 - 8) - 8) > 0x1F)
        _invalid_parameter_noinfo_noreturn();
      v19 = *(long long*)(v19 - 8);
    }
    ((void (*)(long long))operator_delete_sized)(v19);
  }
  a1[0] = (long long)newBuffer;
  a1[1] = (long long)(newBuffer + 4 * newSize);
  a1[2] = (long long)(newBuffer + byteCount);
  return (int*)(a1[0] + 4 * insertIndex);
}
