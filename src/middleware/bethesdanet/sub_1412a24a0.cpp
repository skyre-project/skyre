// name: bnet::CallbackImpl::`scalar deleting destructor'_1412a24a0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Conditional cleanup: releases two callbacks/contexts at +0x80/+0x88 and +0x8/+0x10, optionally frees this (size 0x4d0), returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412a24a0(void* block /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        Struct_1412817b0* self = (Struct_1412817b0*)block;
        void (*f1)(void*) = *(void (**)(void*))(&self->answerDeleter);
        if (f1)
            f1(self->answer);
        self->answer = 0;
        void (*f2)(void*) = *(void (**)(void*))(&self->functionDeleter);
        if (f2)
            f2(self->function);
        self->function = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
        return self;
    } catch (...) {
        throw;
    }
}
