// name: MenuItem_DispatchVirtualAction  // src: GUESS (confidence: low) (reads self->0x78->0x10 target, picks vtable slot 0xE or 0x13 by type identity)
// Dispatches a virtual call on the object at this->[0x78]->[0x10], choosing the slot by vftable identity.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e5cf0_self_unk78: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415e5cf0_self::unk78; class not known)
struct Struct_1415e5cf0_self_unk78 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1415e5cf0_self_unk78) == 0x18, "Struct_1415e5cf0_self_unk78 layout");
}

namespace {
// Struct_1415e5cf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5cf0_self {
    unsigned char _pad_0[0x78];
    Struct_1415e5cf0_self_unk78* sizerHolder;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e5cf0_self) == 0x80, "Struct_1415e5cf0_self layout");
}

namespace {
// Struct_1415e5cf0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5cf0_target {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415e5cf0_target) == 0x8, "Struct_1415e5cf0_target layout");
}

extern "C" char DAT_141b5a398[];

extern "C" long long sub_1415e5cf0(Struct_1415e5cf0_self* self /* src: GUESS (high) */, long long param2 /* src: GUESS (low) */, long long param3 /* src: GUESS (low) */) {
    Struct_1415e5cf0_target* target = (Struct_1415e5cf0_target*)self->sizerHolder->unk10;  // src: GUESS (medium)
    void** vftable = (void**)target->unk00;  // src: GUESS (medium)
    // Same vftable as the reference object selects slot 0x0E; any other type uses slot 0x13.
    if (vftable == (void**)Sizing_mpBoxSizer_vftable)
        return ((long long (*)(void*, long long, long long, int, int, int))vftable[0xE])(target, 0, param3, 1, 0, 0);
    else
        return ((long long (*)(void*, int))vftable[0x13])(target, 1);
}
