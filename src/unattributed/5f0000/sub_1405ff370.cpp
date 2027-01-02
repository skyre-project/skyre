// name: ReleaseHeldObject  // src: GUESS (confidence: low) (clears member at +0x38 after virtual call slot 4 with a self-ownership flag)
// sub_1405ff370: if (this->+0x38) { ((vfn+0x20))(obj, obj != this); this->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_1405ff370(std__function* self) {
    void* obj = self->impl;  // src: GUESS (medium) (held child object at +0x38)
    if (obj) {
        // vtable slot 4 (+0x20); second arg is true when obj is not self
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != self);
        self->impl = 0;
    }
}
