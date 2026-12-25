// name: bnet::CallbackImpl::`scalar deleting destructor'_141338480  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338480(void* a1, unsigned char a2) {
    Struct_1412817b0* p = (Struct_1412817b0*)a1;
    void (*f)(void*) = *(void (**)(void*))(&p->unk88);
    if (f)
        f(p->unk80);
    p->unk80 = 0;
    void (*g)(void*) = *(void (**)(void*))(&p->unk10);
    if (g)
        g(p->unk08);
    p->unk08 = 0;
    if (a2 & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x4d0);
    return a1;
}
