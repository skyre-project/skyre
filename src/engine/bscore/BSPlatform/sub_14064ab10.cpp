// name: BSPlatform_ReleaseOwner  // src: GUESS (confidence: low) (calls owner's virtual slot 0x20 with a not-self flag, then nulls +0x38; name is a guess)
// sub_14064ab10: if this->owner (+0x38) is non-null, call owner->vfunc[0x20](owner, owner != this), then clear +0x38.
#include "types/std__function.h"

extern "C" void sub_14064ab10(std__function* self) {
    char* owner = (char*)self->impl;  // src: GUESS (medium)
    if (owner) {
        // Virtual slot 0x20 takes a flag that is true when the owner is not this object itself.
        (*(void (**)(void*, bool))(*(char**)owner + 0x20))(owner, owner != (char*)self);
        self->impl = 0;
    }
}
