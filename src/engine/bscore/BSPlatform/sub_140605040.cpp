// name: BSPlatform_ReleaseChild  // src: GUESS (confidence: low) (calls vslot+0x20 on child with a self-ownership flag, then nulls the child pointer at +0x38)
// sub_140605040: if this->+0x38 is set, call its vslot+0x20 with (obj, obj!=this), then clear +0x38.
#include "types/std__function.h"

extern "C" long long sub_140605040(std__function* self) {
    long long ret;  // src: GUESS (low)
    char* child = (char*)self->impl;  // src: GUESS (medium)
    if (child) {
        // The bool argument is true when the child is not this object itself.
        ret = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->impl = 0;
    }
    return ret;  // src: GUESS (low)
}
