// name: MoveOrCloneOwnedPointer  // src: GUESS (confidence: low) (copies or transfers the +0x38 pointer; self-referential case calls vtable+8 clone and vtable+0x20 de)
// sub_140132500: move-or-release the owned pointer at +0x38 from a3 into a2
#include "types/std__function.h"

namespace {
// Struct_140132500_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140132500_a2 {
    unsigned char _pad_0[0x38];
    void* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140132500_a2) == 0x40, "Struct_140132500_a2 layout");
}

extern "C" void sub_140132500(void* allocator /* src: GUESS (medium) */, Struct_140132500_a2* out /* src: GUESS (medium) */, std__function* other /* src: GUESS (low) */) throw(...) {
  (void)allocator;
    out->target = 0;
    void* v = other->impl;
    if (v) {
  if (v == other) {
    out->target = (*(void* (**)(void*))(*(char**)v + 8))(v);
    void* w = other->impl;
    if (w) {
      (*(void (**)(void*, bool))(*(char**)w + 0x20))(w, w != other);
      other->impl = 0;
    }
  } else {
    out->target = v;
    other->impl = 0;
  }
    }
}
