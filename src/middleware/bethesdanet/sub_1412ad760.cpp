// name: bnet::CallbackImpl::`scalar deleting destructor'_1412ad760  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<>)
#include "bnet_callback.h"

extern "C" void* sub_1412ad760(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x1e20);
    return self;
}
