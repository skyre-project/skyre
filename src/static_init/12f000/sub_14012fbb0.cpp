// name: std::vector<int>::_Emplace_reallocate  // src: GUESS (confidence: high) (grows capacity by 1.5x, inserts int at offset, moves both halves, swaps storage)
// sub_14012fbb0 -- std::vector<int>::_Emplace_reallocate(where, val): grow geometrically (x1.5, at least
// size+1, capped at max), construct the new element, move the two halves around it and swap storage in.
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove
extern "C" __declspec(noreturn) void crt_Xlength_error_vector_30220();                                // _Xlength_error
extern "C" void std_vector_Change_array_30240(void* vec, void* newBuf, unsigned long long newSize, unsigned long long newCap);  // 140130240

extern "C" char* sub_14012fbb0(long long* v, char* where, int* val) {
  char* first = (char*)v[0];
  long long off = (where - first) >> 2;
  long long size = (v[1] - (long long)first) >> 2;
  if (size == 0x3fffffffffffffffLL) crt_Xlength_error_vector_30220();
  unsigned long long cap = (v[2] - (long long)first) >> 2;
  unsigned long long newSize = size + 1;
  unsigned long long newCap = newSize;
  if (cap <= 0x3fffffffffffffffULL - (cap >> 1)) {
    newCap = (cap >> 1) + cap;
    if (newCap < newSize) newCap = newSize;
  }
  long long bytes = newCap * 4;
  if (newCap > 0x3fffffffffffffffULL) bytes = -1;
  char* nb = (char*)MemoryManager_AllocAligned_0ec50(bytes);
  *(int*)(nb + off * 4) = *val;
  char* src = (char*)v[0];
  char* dst;
  unsigned long long n;
  if (where == (char*)v[1]) {
    n = v[1] - (long long)src;
    dst = nb;
    where = src;
  } else {
    crt_memmove(nb, src, where - src);
    n = v[1] - (long long)where;
    dst = nb + (off + 1) * 4;
  }
  crt_memmove(dst, where, n);
  std_vector_Change_array_30240(v, nb, newSize, newCap);
  return (char*)v[0] + off * 4;
}
