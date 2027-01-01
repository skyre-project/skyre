// name: bnet::CallbackImpl::`scalar deleting destructor'_1412d2100  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412d2100(void* self, unsigned flags) noexcept {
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
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
