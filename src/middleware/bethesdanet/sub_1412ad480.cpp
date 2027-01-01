// name: bnet::Callback::`scalar deleting destructor'_1412ad480  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::Account::AuthenticationStatus>)
#include "bnet_callback.h"

extern "C" void* sub_1412ad480(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x19f8);
    return self;
}
