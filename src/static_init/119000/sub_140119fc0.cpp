// name: ResetOwnedSubobject  // src: GUESS (confidence: low) (calls vtbl[4] on the +0x38 member with a self-check bool, then nulls the pointer; no class context)
// sub_140119fc0: if this->+0x38 is non-null, call its vtbl[4](obj, obj != this), then clear +0x38.
#include "types/std__function.h"

extern "C" void sub_140119fc0(std__function* self) {
  char* v = (char *)self->impl;
  if (v) {
    (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
    self->impl = 0;
  }
}
