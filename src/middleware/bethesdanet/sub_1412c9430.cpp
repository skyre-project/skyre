// name: bnet::Callback::`scalar deleting destructor'_1412c9430  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c9430: release two callback slots (+0x80/+0x88, +0x8/+0x10), zero them, optionally free (flag bit 0), return self.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c9430(Struct_1412817b0* self, unsigned flags) noexcept {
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
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0u);
        return self;
    } catch (...) {
        throw;
    }
}
