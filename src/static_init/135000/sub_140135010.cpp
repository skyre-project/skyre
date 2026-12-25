// name: std_vector_int64_Emplace_reallocate  // src: GUESS (confidence: high) (1.5x geometric growth, inserts the value at `where`, moves both halves, swaps storage)
// sub_140135010 -- std::vector<long long>::_Emplace_reallocate(where, val): grow geometrically (x1.5, at least
// size+1, capped at max), construct the new element, move the two halves around it and swap storage in.
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove
extern "C" __declspec(noreturn) void ThrowVectorTooLongError_351e0();                                // _Xlength_error
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

static __forceinline unsigned long long growth(unsigned long long cap, unsigned long long newSize) {
  if (cap > 0x1fffffffffffffffULL - cap / 2) return newSize;
  unsigned long long geo = cap + cap / 2;
  if (geo < newSize) return newSize;
  return geo;
}

extern "C" char* sub_140135010(long long* v, char* where, long long* val) {
  char* first = (char*)v[0];
  long long off = (where - first) >> 3;
  long long size = (v[1] - (long long)first) >> 3;
  if (size == 0x1fffffffffffffffLL) ThrowVectorTooLongError_351e0();
  unsigned long long cap = (v[2] - (long long)first) >> 3;
  unsigned long long newSize = size + 1;
  unsigned long long newCap = growth(cap, newSize);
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
  long long old = v[0];
  if (old != 0) {
    unsigned long long sz = (v[2] - old) & 0xfffffffffffffff8ULL;
    long long q = old;
    if (sz >= 0x1000) {
      q = *(long long*)(old - 8);
      sz = sz + 0x27;
      if ((unsigned long long)((old - q) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized((void*)q, sz);
  }
  v[0] = (long long)nb;
  v[1] = (long long)(nb + newSize * 8);
  v[2] = (long long)(nb + newCap * 8);
  return (char*)v[0] + off * 8;
}
