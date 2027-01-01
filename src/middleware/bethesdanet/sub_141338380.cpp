// name: bnet::Callback::`scalar deleting destructor'_141338380  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_141338380: teardown of two callback slots; optional free (size 0x4d0) when flags&1; returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338380(void* self, unsigned flags) noexcept {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    void (*f1)(void*) = *(void (**)(void*))(&p->answerDeleter);
    if (f1)
        f1(p->answer);
    p->answer = 0;
    void (*f2)(void*) = *(void (**)(void*))(&p->functionDeleter);
    if (f2)
        f2(p->function);
    p->function = 0;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    return self;
}
