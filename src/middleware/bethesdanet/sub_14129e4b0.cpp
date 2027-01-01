// name: bnet::Callback::`scalar deleting destructor'_14129e4b0  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
#include "bnet_callback.h"

extern "C" void* sub_14129e4b0(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4d0);
    return self;
}
