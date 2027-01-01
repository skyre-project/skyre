// name: bnet::CallbackImpl::`scalar deleting destructor'_141282de0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Clears two callback slots in an object (+0x88/+0x80, +0x10/+0x08); if a2&1, calls the deleter sub_1415a743c(obj,0x4d0); returns obj.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282de0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    try {
        void (*f0)(void*) = *(void (**)(void*))(&p->answerDeleter);
        if (f0)
            f0(p->answer);
        p->answer = 0;
        void (*f1)(void*) = *(void (**)(void*))(&p->functionDeleter);
        if (f1)
            f1(p->function);
        p->function = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
