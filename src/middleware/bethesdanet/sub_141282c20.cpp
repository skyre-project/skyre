// name: bnet::Callback::`scalar deleting destructor'_141282c20  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Clears two callback slots (+0x88/+0x80, +0x10/+0x8) and conditionally frees the 0x4d0-byte object.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282c20(void* holder /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_1412817b0* self = (Struct_1412817b0*)holder;
    try {
        typedef void (*Fn1)(void*);
        Fn1 f1 = *(Fn1*)&self->answerDeleter;
        if (f1)
            f1(self->answer);
        self->answer = 0;

        Fn1 f2 = *(Fn1*)&self->functionDeleter;
        if (f2)
            f2(self->function);
        self->function = 0;

        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(holder, 0x4d0);
    } catch (...) {
        throw;
    }
    return holder;
}
