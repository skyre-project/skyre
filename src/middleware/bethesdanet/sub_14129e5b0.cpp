// name: bnet::CallbackImpl::`scalar deleting destructor'_14129e5b0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Releases two owned slots (calling their release fns), then optionally frees the object (size 0x4d0); returns self.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14129e5b0(void* self, unsigned flags) noexcept {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    try {
        void (*extraRelease)(void*) = *(void (**)(void*))(&p->answerDeleter);
        if (extraRelease)
            extraRelease(p->answer);
        p->answer = 0;
        void (*baseRelease)(void*) = *(void (**)(void*))(&p->functionDeleter);
        if (baseRelease)
            baseRelease(p->function);
        p->function = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
