// name: bnet::Callback::`scalar deleting destructor'_1412ad500  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Struct_1412ad500_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
#include "bnet_callback.h"

extern "C" void* sub_1412ad500(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4d0);
    return self;
}
