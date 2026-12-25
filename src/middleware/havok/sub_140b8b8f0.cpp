// name: hkpConstraintConstructionKit::constrainAllAngularDof  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 13)
#include "havok_array_push_int_vec.h"

namespace {
// Struct_140b8b8f0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b8f0_b {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b8f0_b) == 0x28, "Struct_140b8b8f0_b layout");
}

namespace {
// Struct_140b8b8f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b8f0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8b8f0_self) == 0x10, "Struct_140b8b8f0_self layout");
}
extern "C" void sub_140b8b8f0(Struct_140b8b8f0_self* self) {
    Struct_140b8b8f0_b* b = (Struct_140b8b8f0_b*)self->unk08;
    hkPushInt((char*)&b->unk20, 0xd);
    hkBump((char*)self->unk08);
    hkBump((char*)self->unk08);
    hkBump((char*)self->unk08);
}
