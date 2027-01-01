// name: bnet::Callback::`scalar deleting destructor'_1413b3db0  // src: GUESS (confidence: high) (releases the function at +8 and by the flag frees 0x4C8 bytes)
// Struct_1413b3db0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void* sub_1413b3db0(bnet::Callback<bnet::VoidAnswer>* self, unsigned flags) noexcept {
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4c8);
    return self;
}
