// name: bnet::CallbackImpl::`scalar deleting destructor'_1412ad860  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<>)
#include "bnet_callback.h"

extern "C" void* sub_1412ad860(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x19f8);
    return self;
}
