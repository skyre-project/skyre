// name: DestroyRefCountedStringObject  // src: GUESS (confidence: low) (releases ref at +0, frees SSO heap buffer, resets string, releases ref again, then frees the 0x48-by)
// sub_1401212b0 -- scalar-deleting-style destructor of an object holding a ref-counted pointer at +0 and
// an SSO string (size +0x30, capacity +0x38, buffer ptr/inline at +0x20): release the ref, free the
// string heap buffer (big-allocation header check), reset to empty SSO, release the ref again, then
// free the object itself (0x48 bytes) through sub_1415a743c.
#include <intrin.h>

namespace {
// Struct_1401212b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401212b0_self {
    unsigned char _pad_0[0x20];
    char unk20;                         // 20
};
static_assert(sizeof(Struct_1401212b0_self) == 0x21, "Struct_1401212b0_self layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

static __forceinline void relRef(long long* p) {
  if (_InterlockedExchangeAdd((long*)(p + 1), -1) == 1 && p != 0) ((void (*)(void*, int))((void**)*p)[0])(p, 1);
}

extern "C" long long* sub_1401212b0(long long* self) {
  long long* p = (long long*)*self;
  if (p != 0) relRef(p);
  *self = 0;
  self[1] = 0;
  unsigned long long cap = self[7];
  if (cap >= 0x10) {
    long long buf = self[4];
    unsigned long long sz = cap + 1;
    long long q = buf;
    if (sz >= 0x1000) {
      q = *(long long*)(buf - 8);
      sz = cap + 0x28;
      if ((unsigned long long)((buf - q) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized((void*)q, sz);
  }
  self[6] = 0;
  self[7] = 0xf;
  ((Struct_1401212b0_self*)self)->unk20 = 0;
  p = (long long*)*self;
  if (p != 0) relRef(p);
  operator_delete_sized(self, 0x48);
  return self;
}
