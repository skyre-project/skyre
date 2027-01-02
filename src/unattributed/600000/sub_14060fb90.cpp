// name: ReleaseHeldObject  // src: GUESS (confidence: low) (clears the pointer at +0x38 after a virtual call on it, so it releases a held child)
// sub_14060fb90: if this->+0x38 is set, call its vslot 4 with (obj, obj != this), then clear +0x38.
#include "types/std__function.h"

extern "C" void sub_14060fb90(std__function* self) {
    char* child = (char*)self->impl;  // src: GUESS (low) (object held at +0x38)
    if (child) {
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
}
