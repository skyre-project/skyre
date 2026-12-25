// name: std::vector<T*>::_Emplace_reallocate  // src: GUESS (confidence: high) (grows capacity by 1.5x, copies halves around pos, frees old block with alignment check, returns &new)
// sub_140134660 -- vector<T*>::_Emplace_reallocate(pos, val): grow (x1.5, capped), copy the halves
// around pos, free the old block (big-block alignment header check) and return &new[pos].
typedef unsigned long long u64;
extern "C" __declspec(noreturn) void ThrowVectorTooLong_34820();
extern "C" char* MemoryManager_AllocAligned_0ec50(u64);  // 14010ec50
extern "C" void* crt_memmove(void*, const void*, u64);  // 1415a97f2
extern "C" void operator_delete_sized(void*, u64);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" long long* sub_140134660(long long* v, long long* pos, long long* val) {
  long long* begin = (long long*)v[0];
  long long idx = ((long long)pos - (long long)begin) >> 3;
  long long size = (v[1] - (long long)begin) >> 3;
  if (size == 0x1fffffffffffffffll) ThrowVectorTooLong_34820();
  u64 cap = (u64)(v[2] - (long long)begin) >> 3;
  u64 need = (u64)size + 1;
  u64 ncap = need;
  if (cap <= 0x1fffffffffffffffull - (cap >> 1)) {
    ncap = (cap >> 1) + cap;
    if (ncap < need) ncap = need;
  }
  u64 bytes = ncap * 8;
  if (ncap > 0x1fffffffffffffffull) bytes = (u64)-1;
  char* nb = MemoryManager_AllocAligned_0ec50(bytes);
  *(long long*)(nb + idx * 8) = *val;
  char* src = (char*)v[0];
  char* dst;
  u64 n2;
  if (pos == (long long*)v[1]) {
    n2 = (u64)(v[1] - (long long)src);
    dst = nb;
    pos = (long long*)src;
  } else {
    crt_memmove(nb, src, (u64)((long long)pos - (long long)src));
    n2 = (u64)(v[1] - (long long)pos);
    dst = nb + (idx + 1) * 8;
  }
  crt_memmove(dst, pos, n2);
  char* old = (char*)v[0];
  if (old != 0) {
    u64 sz = ((u64)v[2] - (u64)old) & 0xfffffffffffffff8ull;
    char* blk = old;
    if (sz >= 0x1000) {
      blk = *(char**)(old - 8);
      sz = sz + 0x27;
      if ((u64)((old - blk) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(blk, sz);
  }
  v[0] = (long long)nb;
  v[1] = (long long)(nb + need * 8);
  v[2] = (long long)(nb + ncap * 8);
  return (long long*)(nb + idx * 8);
}
