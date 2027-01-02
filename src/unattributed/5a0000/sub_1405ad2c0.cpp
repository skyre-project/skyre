// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (nulls self+0x38 after calling child's virtual slot 4 with a delete-style flag child != self)
// sub_1405ad2c0: if (self->+0x38) { vcall[+0x20](obj, obj != self); self->+0x38 = 0; }
#include "types/std__function.h"

extern "C" void sub_1405ad2c0(std__function* self) {
    // self+0x38 holds a child object; detach it and call its virtual slot 4
    char* child = (char*)self->impl;  // src: GUESS (medium)
    if (child) {
        // slot 4 takes a flag that is true when child is not self
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
}
