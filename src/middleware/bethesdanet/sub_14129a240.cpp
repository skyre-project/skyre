// name: bnet::Callback::`scalar deleting destructor'_14129a240  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet_std::void_t,bnet::HttpResponseInfo>)
#include "bnet_callback.h"

extern "C" void* sub_14129a240(bnet::Callback<bnet::VoidAnswer>* self, unsigned flags) noexcept {
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x4c8);
    return self;
}
