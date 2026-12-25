// name: vector_pointer_EmplaceRealloc  // src: GUESS (confidence: medium) (grows void* vector, inserts *val at where, memmoves old halves, frees old block)
// sub_1401153c0 -- vector<void*>::emplace reallocation path: grow, insert *val at 'where', move old elements, free old block.
extern "C" __declspec(noreturn) void std_vector_Xlength_15b30(void);
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" char* sub_1401153c0(char** v, char* where, unsigned long long* val) {
  char* first = v[0];
  long long idx = (where - first) >> 3;
  long long size = (v[1] - first) >> 3;
  if (size == 0x1fffffffffffffffLL) std_vector_Xlength_15b30();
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
  char* old = v[0];
  if (old != 0) {
    unsigned long long sz = (unsigned long long)(v[2] - old) & 0xfffffffffffffff8ULL;
    char* p = old;
    if (sz >= 0x1000) {
      p = *(char**)(old - 8);
      sz += 0x27;
      if ((unsigned long long)((old - p) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, sz);
  }
  v[0] = nb;
  v[1] = nb + newsize * 8;
  v[2] = nb + newcap * 8;
  return v[0] + idx * 8;
}
