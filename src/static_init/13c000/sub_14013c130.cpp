// name: std::vector<void*>::_Emplace_reallocate  // src: GUESS (confidence: medium) (MSVC-style growth path: computes new capacity, allocates, copies both halves around insert index, ca)
// sub_14013c130 -- vector<void*>::emplace reallocation path (uses _Change_array helper sub_14013d0a0).
extern "C" __declspec(noreturn) void crt_Xlength_error_vector_3d080(void);
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50
extern "C" void std_Vector_val_Change_array_3d0a0(void*, void*, unsigned long long, unsigned long long);  // 14013d0a0
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" char* sub_14013c130(char** v, char* where, unsigned long long* val) {
  char* first = v[0];
  long long idx = (where - first) >> 3;
  long long size = (v[1] - first) >> 3;
  if (size == 0x1fffffffffffffffLL) crt_Xlength_error_vector_3d080();
  unsigned long long cap = (unsigned long long)((v[2] - first) >> 3);
  unsigned long long newsize = (unsigned long long)size + 1;
  unsigned long long newcap = newsize;
  if (cap <= 0x1fffffffffffffffULL - (cap >> 1)) {
    newcap = (cap >> 1) + cap;
    if (newcap < newsize) newcap = newsize;
  }
  unsigned long long bytes = newcap * 8;
  if (newcap > 0x1fffffffffffffffULL) bytes = (unsigned long long)-1;
  char* nb = (char*)MemoryManager_AllocAligned_0ec50(bytes);
  *(unsigned long long*)(nb + idx * 8) = *val;
  char* src = v[0];
  char* dst;
  unsigned long long n;
  if (where == v[1]) {
    n = v[1] - src;
    dst = nb;
    where = src;
  } else {
    memmove(nb, src, where - src);
    n = v[1] - where;
    dst = nb + (idx + 1) * 8;
  }
  memmove(dst, where, n);
  std_Vector_val_Change_array_3d0a0(v, nb, newsize, newcap);
  return v[0] + idx * 8;
}
