// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (clears +0x38 child after a virtual call on it; folder class unknown)
// sub_140577c50: if (self->+0x38) { vcall[+0x20](obj, obj != self); self->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_140577c50(std__function* self /* src: GUESS (medium) (object whose +0x38 slot is released) */) {
    char* child = (char*)self->impl;  // src: GUESS (low) (owned object at +0x38)
    if (child) {
        // Virtual slot 0x20 (slot 4) on the child; the bool says whether it is not self.
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
}
