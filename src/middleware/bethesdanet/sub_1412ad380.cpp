// name: bnet::Callback::`scalar deleting destructor'_1412ad380  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::Legal::AcceptDocumentsStatus>)
#include "bnet_callback.h"

extern "C" void* sub_1412ad380(bnet::Callback<bnet::OwnedPointer>* self, unsigned flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, 0x1e20);
    return self;
}
