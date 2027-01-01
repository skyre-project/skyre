// name: bnet::CallbackImpl::`scalar deleting destructor'_141338600  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141338600(Struct_1412817b0* p, unsigned flags /* src: GUESS (medium) */) noexcept {
    void (*f1)(void*) = *(void (**)(void*))(&p->answerDeleter);
    if (f1)
        f1(p->answer);
    p->answer = 0;
    void (*f2)(void*) = *(void (**)(void*))(&p->functionDeleter);
    if (f2)
        f2(p->function);
    p->function = 0;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(p, 0x4d0);
    return (char*)p;
}
