// name: ReleaseChildSlot  // src: GUESS (confidence: low) (clears self+0x38 after a virtual call on child, with a self-check flag; shape only)
// sub_140110c60: if this->child (+0x38) is set, call child->vfn[0x20](child, child!=this) and clear the slot.
#include "types/std__function.h"

extern "C" void sub_140110c60(std__function* self) {
    char* child = (char *)self->impl;
    if (child) {
        bool f = child != (char*)self;
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, f);
        self->impl = 0;
    }
}
