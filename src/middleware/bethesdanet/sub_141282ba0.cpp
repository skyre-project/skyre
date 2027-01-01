// name: bnet::Callback::`scalar deleting destructor'_141282ba0  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_141282ba0: release two owned callbacks/pointers at +0x80/+0x8, optional sized free (0x4d0), return this
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282ba0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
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
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0u);
    } catch (...) {
        throw;
    }
    return self;
}
