// name: bnet::Callback::`scalar deleting destructor'_1413a8d30  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
#include "bnet_callback.h"

extern "C" void* sub_1413a8d30(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4d0);
    return self;
}
