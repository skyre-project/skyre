// name: std::string::append  // src: GUESS (confidence: high) (MSVC SSO layout, 1.5x growth, memset of count copies of ch, length_error on overflow)
// sub_14013a310 -- std::string::append(size_t count, char ch) (MSVC 14.16 SSO layout: buf/ptr at +0,
// size at +0x10, capacity at +0x18; inline buffer when capacity < 16).  Grows by 1.5x (min size|15,
// clamped to max_size 0x7fff...), allocating through the engine operator new (sub_14010ec50) and
// freeing the old block through the sized operator delete (sub_1415a743c, with the >=0x1000 big-block
// header check -> _invalid_parameter_noinfo_noreturn); length overflow throws via sub_14010f150.
#include <stdlib.h>

extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: operator new (saturating)
extern "C" void  operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized operator delete
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec: memcpy
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8: memset
extern "C" __declspec(noreturn) void ThrowStringLengthError();                   // std::_Xlength_error


typedef unsigned long long uptr_;
// MSVC 14.16 STL _Adjust_manually_vector_aligned (blocks >= 0x1000 bytes carry the real pointer 8 bytes below)
static __forceinline void AdjustAligned(void*& p, unsigned long long& bytes) {
  bytes += 0x27;
  uptr_ container = *((uptr_*)p - 1);
  uptr_ delta = (uptr_)p - container;
  if (!(delta >= 8 && delta <= 0x27)) _invalid_parameter_noinfo_noreturn();
  p = (void*)container;
}

struct Str14013a310 {
  union { char buf[16]; char* ptr; };
  unsigned long long size;
  unsigned long long cap;
};

extern "C" Str14013a310* sub_14013a310(Str14013a310* s, size_t count, char ch) {
  unsigned long long cap = s->cap;
  unsigned long long size = s->size;
  if (count <= cap - size) {
    s->size = size + count;
    char* p = (char*)s;
    if (cap >= 16) p = s->ptr;
    crt_memset(p + size, (int)ch, count);
    p[size + count] = 0;
    return s;
  }
  if (0x7fffffffffffffffULL - size < count) ThrowStringLengthError();
  unsigned long long newsize = size + count;
  unsigned long long want = newsize | 0xf;
  unsigned long long newcap = 0x7fffffffffffffffULL;
  if (want <= 0x7fffffffffffffffULL && cap <= 0x7fffffffffffffffULL - (cap >> 1)) {
    unsigned long long grow = (cap >> 1) + cap;
    newcap = want;
    if (want < grow) newcap = grow;
  }
  char* dst = (char*)MemoryManager_AllocAligned_0ec50(newcap + 1);
  s->size = newsize;
  s->cap = newcap;
  char* tail = dst + size;
  int c = (int)ch;
  if (cap >= 16) {
    char* old = s->ptr;
    crt_memcpy(dst, old, size);
    crt_memset(tail, c, count);
    unsigned long long freeBytes = cap + 1;
    tail[count] = 0;
    void* base = old;
    if (freeBytes >= 0x1000) AdjustAligned(base, freeBytes);
    operator_delete_sized(base, freeBytes);
  } else {
    crt_memcpy(dst, s, size);
    crt_memset(tail, c, count);
    tail[count] = 0;
  }
  s->ptr = dst;
  return s;
}
