// name: bnet::CallbackImpl::`scalar deleting destructor'_1412c95b0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
#include "types/Struct_1412817b0.h"
#include <windows.h>

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1412c95b0(void* self, char flags) {
    try {
        Struct_1412817b0* p = (Struct_1412817b0*)self;
        void (*f0)(void*) = *(void (**)(void*))(&p->unk88);
        if (f0)
            f0(p->unk80);
        p->unk80 = 0;
        void (*f1)(void*) = *(void (**)(void*))(&p->unk10);
        if (f1)
            f1(p->unk08);
        p->unk08 = 0;
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x4d0);
        return self;
    } catch (...) {
        throw;
    }
}
