// name: bnet::CallbackImpl::`scalar deleting destructor'_1412ada60  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bool,bnet::HttpResponseInfo>)
// Struct_1412ada60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
#include "bnet_callback.h"

extern "C" void* sub_1412ada60(bnet::Callback<bnet::VoidAnswer>* self, unsigned flags) noexcept {
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4c8);
    return self;
}
