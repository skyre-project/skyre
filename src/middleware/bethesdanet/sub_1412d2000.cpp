// name: bnet::Callback::`scalar deleting destructor'_1412d2000  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Release two owned callbacks/pointers at +0x80/+0x8 and optionally free this (size 0x4d0); returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412d2000(Struct_1412817b0* p, unsigned flags) noexcept {
    try {
        void (*function)(void*) = *(void (**)(void*))(&p->answerDeleter);
        if (function) function(p->answer);
        p->answer = 0;
        void (*release)(void*) = *(void (**)(void*))(&p->functionDeleter);
        if (release) release(p->function);
        p->function = 0;
        if (flags & 1) ((void (*)(void*, unsigned))&operator_delete_sized)(p, 0x4d0);
    } catch (...) {
        throw;
    }
    return p;
}
