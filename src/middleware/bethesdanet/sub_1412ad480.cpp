// name: bnet::Callback::`scalar deleting destructor'_1412ad480  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::Account::AuthenticationStatus>)
// sub_1412ad480: two guarded callback releases on a 0x19f8-byte object, optional sized free; returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad480(void* p, unsigned flags) noexcept {
    Struct_1412817b0* self = (Struct_1412817b0*)p;
    try {
        void (*f1)(void*) = *(void (**)(void*))(&self->answerDeleter);
        if (f1)
            f1(self->answer);
        self->answer = 0;
        void (*f2)(void*) = *(void (**)(void*))(&self->functionDeleter);
        if (f2)
            f2(self->function);
        self->function = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x19f8);
    } catch (...) {
        throw;
    }
    return p;
}
