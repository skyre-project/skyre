// name: bnet::Callback::`scalar deleting destructor'_1412c94b0  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_1412c94b0: teardown of object (two release callbacks + conditional sized free), returns this.
#include "types/Struct_1412817b0.h"
#include <windows.h>
#include <stdint.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c94b0(void* p, unsigned flags) noexcept {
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
            ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x4d0);
    } catch (...) {
        throw;
    }
    return p;
}
