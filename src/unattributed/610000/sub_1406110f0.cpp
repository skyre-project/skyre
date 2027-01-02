// name: ReleaseHeldObject  // src: GUESS (confidence: low) (clears +0x38 slot after virtual call at vtable+0x20 on held child; owner class unknown)
// sub_1406110f0: if (this->+0x38) { r = vfn[+0x20](obj, obj != this); this->+0x38 = 0; return r; }
#include "types/std__function.h"

extern "C" long long sub_1406110f0(std__function* self) {
    char* child = (char*)self->impl;  // src: GUESS (medium) (object held at +0x38)
    long long status;  // src: GUESS (low) (vtable call return value)
    if (child) {
        // vtable slot 0x20 is called with a flag telling it whether the held object differs from self
        status = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
    return status;  // src: GUESS (low)
}
