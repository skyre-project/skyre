// name: BSPlatform_ReleaseChild  // src: GUESS (confidence: low) (calls vtable slot 0x20 with a delete-style flag on child, then nulls self+0x38)
// Releases child at this+0x38 via vtable slot 0x20 (dl = child != this), then clears the slot.
#include "types/std__function.h"

extern "C" void sub_14064aa80(std__function* self) {
    void* child = self->impl;  // src: GUESS (high)
    if (child) {
        bool isNotSelf = child != self;  // src: GUESS (high)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, isNotSelf);
        self->impl = 0;
    }
}
