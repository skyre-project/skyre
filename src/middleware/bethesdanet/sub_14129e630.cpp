// name: bnet::CallbackImpl::`scalar deleting destructor'_14129e630  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_14129e630: release two owned callbacks at +0x80/+0x88 and +0x08/+0x10; optionally free the object (size 0x4d0) when a2&1.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14129e630(Struct_1412817b0* self, unsigned char flags) {
    try {
        void (*f88)(void*) = *(void (**)(void*))(&self->unk88);
        if (f88)
            f88(self->unk80);
        self->unk80 = 0;
        void (*f10)(void*) = *(void (**)(void*))(&self->unk10);
        if (f10)
            f10(self->unk08);
        self->unk08 = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0u);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
