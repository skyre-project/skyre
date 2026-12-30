// name: hkpConstraintConstructionKit::setAngularBasisA  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 8 with three vectors)
#include "havok_array_push_int_vec.h"

namespace {
// Struct_140b8b510_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b510_b {
    unsigned char _pad_0[0x20];
    unsigned char commands[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8b510_b) == 0x28, "Struct_140b8b510_b layout");
}

namespace {
// Struct_140b8b510_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b510_c {
    unsigned char _pad_0[0x10];
    unsigned char vectors[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int index;                          // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8b510_c) == 0x1C, "Struct_140b8b510_c layout");
}

namespace {
// Struct_140b8b510_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8b510_self::unk08; class not known)
struct Struct_140b8b510_self_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b510_self_unk08) == 0x18, "Struct_140b8b510_self_unk08 layout");
}

namespace {
// Struct_140b8b510_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b510_self {
    unsigned char _pad_0[0x8];
    Struct_140b8b510_self_unk08* scheme;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xE];
    char hasFirstBasis;  // 1E  src: GUESS (low)
    unsigned char _pad_1F[0x1];
};
static_assert(sizeof(Struct_140b8b510_self) == 0x20, "Struct_140b8b510_self layout");
}
extern "C" int sub_140b8b510(Struct_140b8b510_self* self, const __m128* v) {
    Struct_140b8b510_b* b = (Struct_140b8b510_b*)self->scheme;
    hkPushInt((char*)&b->commands, 8);
    Struct_140b8b510_c* c = (Struct_140b8b510_c*)self->scheme;
    int idx = c->index;
    hkPushVec((char*)&c->vectors, v);
    hkPushVec((char*)&self->scheme->unk10, v + 1);
    hkPushVec((char*)&self->scheme->unk10, v + 2);
    self->hasFirstBasis = 1;
    return idx;
}
