// name: bnet::Callback::`scalar deleting destructor'_141282d20  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141282d20: clear two callback+arg slots (+0x88/+0x80, +0x10/+0x8); if flag bit0, call sub_1415a743c(this, 0x4d0); returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282d20(void* self, unsigned flags) noexcept {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    try {
        void (*function)(void*) = *(void (**)(void*))(&p->answerDeleter);
        if (function)
            function(p->answer);
        p->answer = 0;
        void (*release)(void*) = *(void (**)(void*))(&p->functionDeleter);
        if (release)
            release(p->function);
        p->function = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
