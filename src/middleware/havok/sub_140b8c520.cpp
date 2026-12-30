// name: hkpConstraintConstructionKit::setStrength  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 22 with a number)
#include "havok_array_push_int_vec.h"

namespace {
// Struct_140b8c520_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c520_b {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8c520_b) == 0x28, "Struct_140b8c520_b layout");
}

namespace {
// Struct_140b8c520_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c520_c {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int index;                          // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8c520_c) == 0x1C, "Struct_140b8c520_c layout");
}

namespace {
// Struct_140b8c520_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c520_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b8c520_self) == 0x18, "Struct_140b8c520_self layout");
}
extern "C" int sub_140b8c520(Struct_140b8c520_self* self, float f) {
    Struct_140b8c520_b* b = (Struct_140b8c520_b*)self->unk08;
    self->unk10 += 1;
    hkPushInt((char*)&b->unk20, 0x16);
    Struct_140b8c520_c* c = (Struct_140b8c520_c*)self->unk08;
    int idx = c->index;
    __m128 v = _mm_set_ss(f);
    hkPushVec((char*)&c->unk10, &v);
    return idx;
}
