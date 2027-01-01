// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338080  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
#include <intrin.h>

namespace {
// Struct_141338080_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338080_v3 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141338080_v3) == 0x10, "Struct_141338080_v3 layout");
}

namespace {
// Struct_141338080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338080_a1 {
    unsigned char _pad_0[0x10];
    char* sharedControl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141338080_a1) == 0x18, "Struct_141338080_a1 layout");
}
// Control-block release for a refcounted pointer at +0x10; optional sized free (0x18) when a2&1.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338080(Struct_141338080_a1* self, unsigned flags) {
    Struct_141338080_v3* unk10 = (Struct_141338080_v3*)self->sharedControl;
    if (unk10) {
        if (_InterlockedExchangeAdd((volatile long*)&unk10->refCount, -1) == 1) {
            (*(void (**)(void*))(unk10->vtbl))(unk10);
            if (_InterlockedExchangeAdd((volatile long*)&unk10->weakCount, -1) == 1)
                (*(void (**)(void*))(unk10->vtbl + 8))(unk10);
        }
    }
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
