// name: ReleaseHeldObject  // src: GUESS (confidence: low) (nulls self+0x38 after calling vslot+0x20 on it; no callers or strings to pin the role)
// sub_1405fc090: if self->+0x38 is non-null, call its vslot+0x20 with (obj, obj != self), then clear +0x38.
#include "types/std__function.h"

extern "C" void sub_1405fc090(std__function* self) {
    char* obj = (char*)self->impl;  // src: GUESS (medium)
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)self);
        self->impl = 0;
    }
}
