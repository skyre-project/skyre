// name: ResetOwnedSubobject  // src: GUESS (confidence: low) (calls vfunc 0x20 on member at +0x38 with a self-embedded flag, then nulls the pointer)
// sub_140110520: if (self->+0x38) { r = vfunc20(p, p != self); self->+0x38 = 0; } return r;
#include "types/std__function.h"

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140110520(std__function* self) {
    char* heldItem = (char *)self->impl;
    long long result;
    if (heldItem) {
        result = (*(long long (**)(void*, bool))(*(char**)heldItem + 0x20))(heldItem, heldItem != (char*)self);
        self->impl = 0;
    }
    return result;
}
