// name: bnet::Callback::`scalar deleting destructor'_14129e530  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Clears two owned callback slots at +0x80/+0x88 and +0x8/+0x10; if (a2&1) frees with size 0x4d0; returns a1.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129e530(Struct_1412817b0* self, unsigned flags) noexcept {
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
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
