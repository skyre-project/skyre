// name: std::vector<T>::_Emplace_reallocate  // src: GUESS (confidence: high) (grows capacity 1.5x, checks 2^61-1 max, places the value at `where`, memmoves head and tail, frees o)
// sub_140137f30 -- std::vector<8-byte T>::_Emplace_reallocate(where, val): grow by 1.5x (length_error at 2^61-1 elements),
// place `*val` at `where`, memmove the head/tail across, free the old block and return the address of the new element.
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" void operator_delete_sized(void*, size_t);  // 1415a743c
extern "C" void* MemoryManager_AllocAligned_0ec50(size_t);  // 14010ec50
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" __declspec(noreturn) void ThrowVectorTooLongError_38110();
extern "C" long long sub_140137f30(long long* v, char* where, long long* val) {
  long long first = v[0];
  long long idx = (long long)(where - first) >> 3;
  long long size = (v[1] - first) >> 3;
  if (size == 0x1fffffffffffffffll) ThrowVectorTooLongError_38110();
  unsigned long long cap = (unsigned long long)(v[2] - first) >> 3;
  unsigned long long newSize = (unsigned long long)size + 1;
  unsigned long long newCap = newSize;
  if (cap <= 0x1fffffffffffffffull - (cap >> 1)) {
    newCap = (cap >> 1) + cap;
    if (newCap < newSize) newCap = newSize;
  }
  size_t bytes = newCap * 8;
  if (newCap > 0x1fffffffffffffffull) bytes = (size_t)-1;
  char* nd = (char*)MemoryManager_AllocAligned_0ec50(bytes);
  *(long long*)(nd + idx * 8) = *val;
  char* src = (char*)v[0];
  char* dst2;
  char* mid;
  size_t tail;
  if (where == (char*)v[1]) {
    tail = (size_t)(v[1] - (long long)src);
    dst2 = nd;
    mid = src;
  } else {
    crt_memmove(nd, src, (size_t)(where - src));
    tail = (size_t)(v[1] - (long long)where);
    dst2 = nd + (idx + 1) * 8;
    mid = where;
  }
  crt_memmove(dst2, mid, tail);
  long long p = v[0];
  if (p != 0) {
    unsigned long long b = (unsigned long long)(v[2] - p) & ~7ull;
    long long base = p;
    if (b >= 0x1000) {
      base = *(long long*)(p - 8);
      b += 0x27;
      if ((unsigned long long)((p - base) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized((void*)base, b);
  }
  v[0] = (long long)nd;
  v[1] = (long long)nd + (long long)newSize * 8;
  v[2] = (long long)(newCap * 8 + (unsigned long long)nd);
  return v[0] + idx * 8;
}
