// name: bnet::CallbackImpl::`scalar deleting destructor'_141282ee0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Struct_141282ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void* sub_141282ee0(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4d0);
    return self;
}
