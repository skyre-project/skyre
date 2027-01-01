// name: bnet::CallbackImpl::`scalar deleting destructor'_14129a320  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet_std::void_t,bnet::HttpResponseInfo>)
// Struct_14129a320_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void* sub_14129a320(bnet::Callback<bnet::VoidAnswer>* self, unsigned flags) noexcept {
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4c8);
    return self;
}
