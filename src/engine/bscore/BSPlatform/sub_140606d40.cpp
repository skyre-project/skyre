// name: ReleaseChildObject  // src: GUESS (confidence: low) (calls child's vtable slot +0x20 as a deleter, then nulls the child pointer at +0x38)
// sub_140606d40: if this->child (+0x38) is set, call child->vfn[+0x20](child, child != this) and clear the slot.
#include "types/std__function.h"

extern "C" void sub_140606d40(std__function* self) {
    void* child = self->impl;  // src: GUESS (high)
    if (child) {
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != self);
        self->impl = 0;
    }
}
