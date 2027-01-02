// name: hkpConstraintConstructionKit::restoreStrength  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 23)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_array_push_int_vec.h"

namespace {
// Struct_140b8c5e0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c5e0_b {
    unsigned char _pad_0[0x20];
    unsigned char commands[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b8c5e0_b) == 0x28, "Struct_140b8c5e0_b layout");
}

namespace {
// Struct_140b8c5e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c5e0_self {
    unsigned char _pad_0[0x8];
    void* scheme;                        // 08  src: GUESS (low)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b8c5e0_self) == 0x18, "Struct_140b8c5e0_self layout");
}
extern "C" void sub_140b8c5e0(Struct_140b8c5e0_self* self) {
    Struct_140b8c5e0_b* b = (Struct_140b8c5e0_b*)self->scheme;
    self->unk10 -= 1;
    hkPushInt((char*)&b->commands, 0x17);
}
