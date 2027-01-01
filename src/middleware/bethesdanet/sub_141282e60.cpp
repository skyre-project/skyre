// name: bnet::CallbackImpl::`scalar deleting destructor'_141282e60  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Releases two owned callbacks (+0x80/+0x88, +0x8/+0x10), clears them, optionally frees 0x4d0-byte object.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282e60(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    try {
        void (*f1)(void*) = *(void (**)(void*))(&p->answerDeleter);
        if (f1)
            f1(p->answer);
        p->answer = 0;
        void (*f2)(void*) = *(void (**)(void*))(&p->functionDeleter);
        if (f2)
            f2(p->function);
        p->function = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
