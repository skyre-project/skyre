// name: ReleaseChild  // src: GUESS (confidence: low) (null-checks self+0x38, calls child virtual slot 0x20 with a flag, then nulls the field)
// sub_140606ce0: if self->child (+0x38) non-null, call child->vt[0x20](child, child!=self), then clear child.
#include "types/std__function.h"

extern "C" void sub_140606ce0(std__function* self) {
    void* child = self->impl;  // src: GUESS (medium)
    if (child) {
        bool notSelf = child != (void*)self;  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, notSelf);
        self->impl = nullptr;
    }
}
