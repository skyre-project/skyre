// name: bnet::CallbackImpl::`scalar deleting destructor'_14129e5b0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// Releases two owned slots (calling their release fns), then optionally frees the object (size 0x4d0); returns self.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129e5b0(void* self, char flags) {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    try {
        void (*v4)(void*) = *(void (**)(void*))(&p->unk88);
        if (v4)
            v4(p->unk80);
        p->unk80 = 0;
        void (*v5)(void*) = *(void (**)(void*))(&p->unk10);
        if (v5)
            v5(p->unk08);
        p->unk08 = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
