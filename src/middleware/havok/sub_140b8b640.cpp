// name: hkpConstraintConstructionKit::setAngularBasisB  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 9 with three vectors)
#include "havok_array_push_int_vec.h"

namespace {
// Struct_140b8b640_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b640_b {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b640_b) == 0x28, "Struct_140b8b640_b layout");
}

namespace {
// Struct_140b8b640_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b640_c {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int index;                          // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8b640_c) == 0x1C, "Struct_140b8b640_c layout");
}

namespace {
// Struct_140b8b640_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8b640_self::unk08; class not known)
struct Struct_140b8b640_self_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b640_self_unk08) == 0x18, "Struct_140b8b640_self_unk08 layout");
}

namespace {
// Struct_140b8b640_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b640_self {
    unsigned char _pad_0[0x8];
    Struct_140b8b640_self_unk08* unk08;  // 08
    unsigned char _pad_10[0xF];
    char unk1F;  // 1F
};
static_assert(sizeof(Struct_140b8b640_self) == 0x20, "Struct_140b8b640_self layout");
}
extern "C" int sub_140b8b640(Struct_140b8b640_self* self, const __m128* v) {
    Struct_140b8b640_b* b = (Struct_140b8b640_b*)self->unk08;
    hkPushInt((char*)&b->unk20, 9);
    Struct_140b8b640_c* c = (Struct_140b8b640_c*)self->unk08;
    int idx = c->index;
    hkPushVec((char*)&c->unk10, v);
    hkPushVec((char*)&self->unk08->unk10, v + 1);
    hkPushVec((char*)&self->unk08->unk10, v + 2);
    self->unk1F = 1;
    return idx;
}
