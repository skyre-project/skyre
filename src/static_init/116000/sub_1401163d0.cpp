// name: BSString::Free  // src: GUESS (confidence: medium) (frees heap buffer at +0x28 if capacity >=0x10, resets fields to SSO state, then frees the 0x48-byte )
// sub_1401163d0 -- release a heap-backed short-string-optimised string record (capacity at +0x40 >= 0x10) and then free the
// 0x48-byte record itself.

namespace {
// Struct_1401163d0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401163d0_s {
    unsigned char _pad_0[0x28];
    void* text;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned long long length;           // 38  src: GUESS (medium)
    unsigned long long capacity;           // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1401163d0_s) == 0x48, "Struct_1401163d0_s layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
typedef unsigned long long uptr_;
static __forceinline void AdjustAligned(void*& p, unsigned long long& bytes) {
  bytes += 0x27;
  uptr_ container = *((uptr_*)p - 1);
  uptr_ delta = (uptr_)p - container;
  if (!(delta >= 8 && delta <= 0x27)) _invalid_parameter_noinfo_noreturn();
  p = (void*)container;
}
extern "C" void sub_1401163d0(void* unused, Struct_1401163d0_s* s) {
  unsigned long long cap = s->capacity;
  if (cap >= 0x10) {
    void* p = s->text;
    unsigned long long sz = cap + 1;
    if (sz >= 0x1000) {
      sz = cap;
      AdjustAligned(p, sz);
    }
    operator_delete_sized(p, sz);
  }
  s->length = 0;
  s->capacity = 0xf;
  *(char*)&s->text = 0;
  operator_delete_sized(s, 0x48);
}
