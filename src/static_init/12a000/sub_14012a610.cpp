// name: ReleaseHeldObject  // src: GUESS (confidence: low) (frees member at +0x38 via vtable slot +0x20 with delete-style flag, returns self)
// sub_14012a610: if this->+0x38 is set, call its vfunc[+0x20](obj, obj!=this), null the slot, return this.
#include "types/std__function.h"

extern "C" void* sub_14012a610(void* self) {
  std__function* p = (std__function*)self;
  void* obj = p->impl;
  if (obj) {
    (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != self);
    p->impl = nullptr;
  }
  return self;
}
