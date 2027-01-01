// name: bnet::Callback::`scalar deleting destructor'_1413a8c70  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
// Struct_1413a8c70_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
// Struct_1413a8c70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void* sub_1413a8c70(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4d0);
    return self;
}
