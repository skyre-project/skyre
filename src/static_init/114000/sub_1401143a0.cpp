// name: std::string::push_back  // src: GUESS (confidence: high) (MSVC SSO layout, 1.5x growth, length_error on overflow, appends one char)
// sub_1401143a0 -- std::string::push_back(char ch) (MSVC 14.16 SSO layout: buf/ptr at +0, size at +0x10,
// capacity at +0x18; inline buffer when capacity < 16).  In-place append when size < capacity, else grow
// 1.5x (min size|15, clamped to max_size 0x7fff...) through the engine operator new (sub_14010ec50),
// copy the old text (memcpy sub_1415a97ec) and free the old block through the sized operator delete
// (sub_1415a743c, >=0x1000 big-block header check -> _invalid_parameter_noinfo_noreturn).
// Length overflow throws via sub_14010f150.
#include <stdlib.h>

extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50: operator new (saturating)
extern "C" void  operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized operator delete
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec: memcpy
extern "C" __declspec(noreturn) void ThrowStringLengthError();                   // std::_Xlength_error


struct Str1401143a0 {
  union { char buf[16]; char* ptr; };
  unsigned long long size;
  unsigned long long cap;
};

extern "C" void sub_1401143a0(Str1401143a0* s, char ch) {
  unsigned long long size = s->size;
  unsigned long long cap = s->cap;
  if (size < cap) {
    s->size = size + 1;
    char* p = (char*)s;
    if (cap >= 16) p = s->ptr;
    p[size] = ch;
    p[size + 1] = 0;
    return;
  }
  if (0x7fffffffffffffffULL - size < 1) ThrowStringLengthError();
  unsigned long long want = (size + 1) | 0xf;
  unsigned long long newcap = 0x7fffffffffffffffULL;
  if (want <= 0x7fffffffffffffffULL && cap <= 0x7fffffffffffffffULL - (cap >> 1)) {
    unsigned long long grow = (cap >> 1) + cap;
    newcap = want;
    if (want < grow) newcap = grow;
  }
  char* dst = (char*)MemoryManager_AllocAligned_0ec50(newcap + 1);
  s->size = size + 1;
  s->cap = newcap;
  if (cap >= 16) {
    char* old = s->ptr;
    crt_memcpy(dst, old, size);
    unsigned long long freeBytes = cap + 1;
    dst[size] = ch;
    dst[size + 1] = 0;
    char* base = old;
    if (freeBytes >= 0x1000) {
      char* hdr = *(char**)(old - 8);
      freeBytes += 0x27;
      if ((unsigned long long)((long long)old + (-8 - (long long)hdr)) <= 0x1f) base = hdr;
      else _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(base, freeBytes);
  } else {
    crt_memcpy(dst, s, size);
    dst[size] = ch;
    dst[size + 1] = 0;
  }
  s->ptr = dst;
}
