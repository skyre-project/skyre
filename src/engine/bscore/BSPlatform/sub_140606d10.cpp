// name: ReleaseChild  // src: GUESS (confidence: low) (nulls self+0x38 after a virtual call on that child, passing a self-comparison flag)
// sub_140606d10: if (self->+0x38) { r = vfn[+0x20](p, p != self); self->+0x38 = 0; } return r;
#include "types/std__function.h"

extern "C" long long sub_140606d10(std__function* self) {
    long long result;  // src: GUESS (low)
    char* child = (char*)self->impl;  // src: GUESS (medium)
    if (child) {
        bool isNotSelf = (child != (char*)self);  // src: GUESS (medium)
        // virtual call on the child gets whether it is a different object than self
        result = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, isNotSelf);
        self->impl = 0;
    }
    return result;
}
