// name: bnet::CallbackImpl::`scalar deleting destructor'_1412ad760  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<>)
// sub_1412ad760: clear two callback slots (+0x80/+0x88, +0x8/+0x10), conditionally free this (size 0x1E20), return this
#include "types/Struct_1412817b0.h"
#include <windows.h>
#include <stddef.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad760(void* a1, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_1412817b0* self = (Struct_1412817b0*)a1;
    try {
        void (*f0)(void*) = *(void (**)(void*))(&self->answerDeleter);
        if (f0)
            f0(self->answer);
        self->answer = 0;

        void (*f1)(void*) = *(void (**)(void*))(&self->functionDeleter);
        if (f1)
            f1(self->function);
        self->function = 0;

        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x1e20);
    } catch (...) {
        throw;
    }
    return a1;
}
