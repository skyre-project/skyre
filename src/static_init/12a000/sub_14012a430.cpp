// name: FunctorHolder::~FunctorHolder  // src: GUESS (confidence: medium) (deleting dtor: recursively destroys nested holder at +0x58, calls vfunc[4] on stored callable, frees)
// sub_14012a430 -- std::function-style holder destructor with deleting semantics: recursively destroy the nested holder at
// +0x58, destroy the stored callable (+0x40, vfunc[4](impl, impl is heap-allocated)) and free the 0x60-byte block.
#include "field_vcall_array_lock_bit_helpers.h"

namespace {
// Struct_14012a430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a430_self {
    unsigned char _pad_0[0x8];
    unsigned char inlineStorage[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a430_self) == 0x10, "Struct_14012a430_self layout");
}
extern "C" void operator_delete_sized(void*, size_t);  // 1415a743c
extern "C" char* sub_14012a430(Struct_14012a430_self* self, int flag) {
  if (F_(char*, self, 0x58) != 0) sub_14012a430((Struct_14012a430_self*)(F_(char*, self, 0x58)), 1);
  void** impl = F_(void**, self, 0x40);
  char* inl = (char*)&self->inlineStorage;
  if (impl != 0) {
    ((void (*)(void*, bool))VT_(impl, 0x20))(impl, (char*)impl != inl);
    F_(long long, inl, 0x38) = 0;
  }
  operator_delete_sized(self, 0x60);
  return (char*)self;
}
