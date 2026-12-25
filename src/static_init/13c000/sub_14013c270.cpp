// name: std::vector<long long>::_Emplace_reallocate  // src: GUESS (confidence: high) (grows by 1.5x with size+1 floor, inserts value at offset, memmoves halves, swaps buffer; MSVC STL pa)
// sub_14013c270 -- std::vector<long long>::_Emplace_reallocate(where, val): grow geometrically (x1.5, at least
// size+1, capped at max), construct the new element, move the two halves around it and swap storage in.
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove
extern "C" __declspec(noreturn) void crt_Xlength_error_vector_3d080();                                // _Xlength_error
extern "C" void std_Vector_val_Change_array_3d0a0(void* vec, void* newBuf, unsigned long long newSize, unsigned long long newCap);  // 14013d0a0

extern "C" char* sub_14013c270(long long* v, char* where, long long* val) {
  char* first = (char*)v[0];
  long long off = (where - first) >> 3;
  long long size = (v[1] - (long long)first) >> 3;
  if (size == 0x1fffffffffffffffLL) crt_Xlength_error_vector_3d080();
  unsigned long long cap = (v[2] - (long long)first) >> 3;
  unsigned long long newSize = size + 1;
  unsigned long long newCap = newSize;
  if (cap <= 0x1fffffffffffffffULL - (cap >> 1)) {
    newCap = (cap >> 1) + cap;
    if (newCap < newSize) newCap = newSize;
  }
  long long bytes = newCap * 8;
  if (newCap > 0x1fffffffffffffffULL) bytes = -1;
  char* nb = (char*)MemoryManager_AllocAligned_0ec50(bytes);
  *(long long*)(nb + off * 8) = *val;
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
    dst = nb + (off + 1) * 8;
  }
  crt_memmove(dst, where, n);
  std_Vector_val_Change_array_3d0a0(v, nb, newSize, newCap);
  return (char*)v[0] + off * 8;
}
