// name: bnet::Callback::`scalar deleting destructor'_14129a2a0  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_14129a2a0: release two owned slots via callbacks, zero them, optional sized free when flags&1.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a2a0(Struct_1412817b0* self, char flags) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&self->unk88);
        if (f)
            f(self->unk80);
        self->unk80 = 0;
        void (*g)(void*) = *(void (**)(void*))(&self->unk10);
        if (g)
            g(self->unk08);
        self->unk08 = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))&operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
