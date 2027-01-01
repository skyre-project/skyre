// name: bnet::Callback::`scalar deleting destructor'_1412ad680  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bool,bnet::HttpResponseInfo>)
// Struct_1412ad680_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_callback.h"

extern "C" void* sub_1412ad680(bnet::Callback<bnet::VoidAnswer>* self, unsigned flags) noexcept {
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4c8);
    return self;
}
