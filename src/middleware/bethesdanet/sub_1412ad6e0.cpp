// name: bnet::CallbackImpl::`scalar deleting destructor'_1412ad6e0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ad6e0: clear two owned callback slots (+0x80/+0x10 fn ptrs), optionally free object (size 0x4d0).
#include "types/Struct_1412817b0.h"
#include <windows.h>
extern "C" void sub_1415a743c_t(void* self, unsigned int size);
#pragma comment(linker, "/alternatename:sub_1415a743c_t=sub_1415a743c")
extern "C" void* sub_1412ad6e0(Struct_1412817b0* self, unsigned flags) noexcept {
    try {
        void (*function)(void*) = *(void (**)(void*))(&self->answerDeleter);
        if (function)
            function(self->answer);
        self->answer = 0;
        void (*release)(void*) = *(void (**)(void*))(&self->functionDeleter);
        if (release)
            release(self->function);
        self->function = 0;
        if (flags & 1)
            sub_1415a743c_t(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}

#pragma comment(linker, "/include:sub_1415a743c")
