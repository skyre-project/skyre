// name: ReleaseChildObject  // src: GUESS (confidence: medium) (calls vfunc slot 4 on the object at +0x38 then nulls the slot; release pattern)
// sub_140605010: if this->+0x38 is non-null, call its vfunc[4](obj, obj != this) and clear the slot.
#include "types/std__function.h"

extern "C" void sub_140605010(std__function* self) {
    char* obj = (char*)self->impl;  // src: GUESS (medium) (child object held at +0x38)
    if (obj) {
        // vfunc slot 4 (+0x20); the bool is true when obj is not self
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)self);
        self->impl = 0;
    }
}
