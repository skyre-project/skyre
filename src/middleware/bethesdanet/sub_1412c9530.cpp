// name: bnet::CallbackImpl::`scalar deleting destructor'_1412c9530  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412c9530(void* self, unsigned flag) noexcept {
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
        if (flag & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
