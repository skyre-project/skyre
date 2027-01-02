// name: BSPlatform::ReleaseHeldObject  // src: GUESS (confidence: low) (clears held object at +0x38 after virtual 0x20 call with a self-differs flag)
// sub_14064aae0: if (this->+0x38) { r = p->vfn[0x20](p, p != this); this->+0x38 = 0; } return r;
#include "types/std__function.h"

extern "C" long long sub_14064aae0(std__function* self) {
    char* child = (char*)self->impl;  // src: GUESS (medium) (object held at +0x38)
    long long result;  // src: GUESS (low) (return value of the virtual call)
    if (child) {
        // vfn 0x20 gets a flag that is true when the held object differs from self
        result = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
    return result;
}
