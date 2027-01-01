// name: SkyrimScript::A0x0d8d4b7e::GiftMenuCallbackFunc::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of SkyrimScript::A0x0d8d4b7e::GiftMenuCallbackFunc; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting dtor for IGiftMenuScriptCallback: releases +0x18 member, sets vtable, optional sized free.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a0d3b0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0d3b0_v4 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a0d3b0_v4) == 0x10, "Struct_140a0d3b0_v4 layout");
}

namespace {
// Struct_140a0d3b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a0d3b0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140a0d3b0_a1) == 0x20, "Struct_140a0d3b0_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141994ec0[];

extern "C" void* sub_140a0d3b0(Struct_140a0d3b0_a1* self, unsigned flags) {
    Struct_140a0d3b0_v4* unk18 = (Struct_140a0d3b0_v4*)self->unk18;
    if (unk18 && _InterlockedExchangeAdd((volatile long*)&unk18->refCount, -1) == 1)
        (*(void (**)(void*, int))(unk18->vtbl))(unk18, 1);
    self->vtbl = IGiftMenuScriptCallback_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;
}
