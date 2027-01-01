// name: bnet::CallbackImpl::`scalar deleting destructor'_1412bc3b0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<>)
// Struct_1412bc3b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void* sub_1412bc3b0(bnet::Callback<bnet::VoidAnswer>* self, unsigned flags) noexcept {
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4c8);
    return self;
}
