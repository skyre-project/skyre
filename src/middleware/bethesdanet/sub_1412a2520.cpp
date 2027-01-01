// name: bnet::CallbackImpl::`scalar deleting destructor'_1412a2520  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears two owned callback slots (+0x80/+0x88, +0x8/+0x10), optionally frees via sub_1415a743c(0x4d0), returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412a2520(Struct_1412817b0* self, unsigned flags) noexcept {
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
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
