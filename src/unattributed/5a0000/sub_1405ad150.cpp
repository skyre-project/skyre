// name: ReleaseNotifyTarget  // src: GUESS (confidence: low) (nulls field +0x38 after a virtual call on it; the flag passed is target != self)
// sub_1405ad150: if this->+0x38 is non-null, call its vslot[4](obj, obj != this), then null the field.
#include "types/std__function.h"

extern "C" void sub_1405ad150(std__function* self /* src: GUESS (medium) */) {
    char* target = (char*)self->impl;  // src: GUESS (medium) field at +0x38 holds the object to notify
    if (target) {
        bool notSelf = (target != (char*)self);  // src: GUESS (medium) flag passed to the virtual call
        (*(void (**)(void*, bool))(*(char**)target + 0x20))(target, notSelf);  // vslot[4]
        self->impl = 0;  // clear the field after the call
    }
}
