// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141283050  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <intrin.h>

namespace {
// Struct_141283050_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141283050_a1 {
    unsigned char _pad_0[0x10];
    void* controlBlock;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141283050_a1) == 0x18, "Struct_141283050_a1 layout");
}
// Release refcounted ptr at +0x10 (dispose/destroy-if-last), optional sized delete (size 0x18) when a2&1; returns a1.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141283050(Struct_141283050_a1* self, unsigned flags) {
    volatile long* unk10 = (volatile long*)self->controlBlock;
    if (unk10) {
        if (_InterlockedExchangeAdd(unk10 + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)unk10))((void*)unk10);
            if (_InterlockedExchangeAdd(unk10 + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)unk10 + 8))((void*)unk10);
        }
    }
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
