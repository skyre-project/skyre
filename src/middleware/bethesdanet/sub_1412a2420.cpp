// name: bnet::Callback::`scalar deleting destructor'_1412a2420  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a2420: clear two callback slots (+0x80/+0x88 fn, +0x08/+0x10 fn) and optionally free this (size 0x4d0).
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412a2420(void* self, unsigned flags) noexcept {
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
            ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x4d0u);
    } catch (...) {
        throw;
    }
    return self;
}
