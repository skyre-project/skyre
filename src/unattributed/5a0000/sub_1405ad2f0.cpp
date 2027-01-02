// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (nulls self+0x38 after a virtual call on that child with a self-check flag; folder class unknown)
// sub_1405ad2f0: if (self->+0x38) { vfunc[0x20](p, p != self); self->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_1405ad2f0(std__function* self) {
    void* child = self->impl;  // src: GUESS (medium) (owned sub-object at +0x38)
    if (child) {
        bool isOtherObject = child != self;  // src: GUESS (medium) (passed as flag to virtual call)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, isOtherObject);
        self->impl = 0;
    }
}
