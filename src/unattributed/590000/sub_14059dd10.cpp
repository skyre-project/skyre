// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (calls vslot 0x20 on the object at +0x38 with a self-comparison flag, then nulls the pointer; owner c)
// sub_14059dd10: if this->+0x38 is set, call its vslot 0x20 with (obj, obj != this), then clear +0x38.
#include "types/std__function.h"

extern "C" void sub_14059dd10(std__function* self) {
    char* child = (char*)self->impl;  // src: GUESS (medium)
    if (child) {
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
}
