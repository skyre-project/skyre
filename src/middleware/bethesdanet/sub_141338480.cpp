// name: bnet::CallbackImpl::`scalar deleting destructor'_141338480  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338480(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    void (*f)(void*) = *(void (**)(void*))(&p->unk88);
    if (f)
        f(p->unk80);
    p->unk80 = 0;
    void (*g)(void*) = *(void (**)(void*))(&p->unk10);
    if (g)
        g(p->unk08);
    p->unk08 = 0;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    return self;
}
