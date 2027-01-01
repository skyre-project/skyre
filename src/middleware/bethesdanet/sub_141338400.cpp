// name: bnet::Callback::`scalar deleting destructor'_141338400  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_141338400: release two callback slots (+0x80/+0x88, +0x8/+0x10); optionally free self (flags&1).
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_141338400(void* self, unsigned flags) noexcept {
    Struct_1412817b0* o = (Struct_1412817b0*)self;
    try {
        void (*f1)(void*) = *(void (**)(void*))(&o->answerDeleter);
        if (f1)
            f1(o->answer);
        o->answer = 0;
        void (*f2)(void*) = *(void (**)(void*))(&o->functionDeleter);
        if (f2)
            f2(o->function);
        o->function = 0;
        if (flags & 1)
            operator_delete_sized(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
