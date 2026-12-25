// name: std::vector::_Emplace_reallocate  // src: GUESS (confidence: medium) (grow-and-insert slow path; capacity growth, memmove of head and tail, old block freed, pointers upda)
// sub_140136360 -- std::vector<8-byte element>::_Emplace_reallocate(where, const T& val): the grow-and-insert
// slow path of insert/emplace.  New capacity = max(size+1, cap + cap/2) (clamped to max_size 0x1fff...),
// allocated through the engine operator new (sub_14010ec50, saturating byte count), the new element is
// stored at its slot, the head [begin,where) and tail [where,end) are memmove'd (sub_1415a97f2), the old
// block is freed through the sized operator delete (sub_1415a743c, >=0x1000 big-block header check ->
// _invalid_parameter_noinfo_noreturn) and the vector pointers are updated.  Returns the address of the
// inserted element.  size()==max_size throws via sub_1401366f0.
#include <stdlib.h>

extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: operator new
extern "C" void  operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized operator delete
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove
extern "C" __declspec(noreturn) void ThrowVectorTooLongError_366f0();                   // std::_Xlength_error


typedef unsigned long long uptr_;
// MSVC 14.16 STL _Adjust_manually_vector_aligned (blocks >= 0x1000 bytes carry the real pointer 8 bytes below)
static __forceinline void AdjustAligned(void*& p, unsigned long long& bytes) {
  bytes += 0x27;
  uptr_ container = *((uptr_*)p - 1);
  uptr_ delta = (uptr_)p - container;
  if (!(delta >= 8 && delta <= 0x27)) _invalid_parameter_noinfo_noreturn();
  p = (void*)container;
}

struct Vec140136360 {
  unsigned long long* first;
  unsigned long long* last;
  unsigned long long* end;
};

extern "C" long long sub_140136360(long long* v, void* where, unsigned long long* val) {
  long long first = *v;
  long long where_idx = ((long long)where - first) >> 3;
  long long size = (v[1] - first) >> 3;
  if (size == 0x1fffffffffffffffLL) {
    ThrowVectorTooLongError_366f0();
  }
  unsigned long long cap = (v[2] - first) >> 3;
  unsigned long long need = size + 1;
  unsigned long long newcap;
  if (cap > 0x1fffffffffffffffULL - (cap >> 1)) {
    newcap = need;
  } else {
    newcap = (cap >> 1) + cap;
    if (newcap < need) newcap = need;
  }
  long long bytes = newcap * 8;
  if (0x1fffffffffffffffULL < newcap) bytes = -1;
  void* dst = MemoryManager_AllocAligned_0ec50(bytes);
  ((unsigned long long*)dst)[where_idx] = *val;
  void* src = (void*)*v;
  void* tailDst;
  void* tailSrc = where;
  unsigned long long tailBytes;
  if (where == (void*)v[1]) {
    tailBytes = v[1] - (long long)src;
    tailDst = dst;
    tailSrc = src;
  } else {
    crt_memmove(dst, src, (long long)where - (long long)src);
    tailBytes = v[1] - (long long)where;
    tailDst = (char*)&((unsigned long long*)dst)[where_idx + 1];
  }
  crt_memmove(tailDst, tailSrc, tailBytes);
  long long old = *v;
  if (old != 0) {
    unsigned long long freeBytes = (v[2] - old) & 0xfffffffffffffff8ULL;
    void* base = (void*)old;
    if (freeBytes >= 0x1000) AdjustAligned(base, freeBytes);
    operator_delete_sized(base, freeBytes);
  }
  *v = (long long)dst;
  v[1] = (long long)dst + need * 8;
  v[2] = newcap * 8 + (long long)dst;
  return *v + where_idx * 8;
}
