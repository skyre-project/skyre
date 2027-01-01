// name: bnet::CallbackImpl::`scalar deleting destructor'_1412cde90  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_1412cde90: release two owned callback slots (+0x80/+0x88, +0x8/+0x10), optional free via sub_1415a743c when a2&1
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412cde90(void* a1, unsigned flags /* src: GUESS (medium) */) noexcept {
    Struct_1412817b0* self = (Struct_1412817b0*)a1;
    void (*f1)(void*) = *(void (**)(void*))(&self->answerDeleter);
    if (f1)
        f1(self->answer);
    self->answer = 0;
    void (*f2)(void*) = *(void (**)(void*))(&self->functionDeleter);
    if (f2)
        f2(self->function);
    self->function = 0;
    if (flags & 1)
        ((void (*)(void*, int))&operator_delete_sized)(a1, 0x4d0);
    return a1;
}
