// name: hkpConstraintConstructionKit::setStrength  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 22 with a number)
#include "havok_array_push_int_vec.h"

namespace {
// Struct_140b8c520_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c520_b {
    unsigned char _pad_0[0x20];
    unsigned char commands[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8c520_b) == 0x28, "Struct_140b8c520_b layout");
}

namespace {
// Struct_140b8c520_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c520_c {
    unsigned char _pad_0[0x10];
    unsigned char vectors[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int index;                          // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8c520_c) == 0x1C, "Struct_140b8c520_c layout");
}

namespace {
// Struct_140b8c520_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c520_self {
    unsigned char _pad_0[0x8];
    void* scheme;                        // 08  src: GUESS (medium)
    int parameterCount;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b8c520_self) == 0x18, "Struct_140b8c520_self layout");
}
extern "C" int sub_140b8c520(Struct_140b8c520_self* self, float f) {
    Struct_140b8c520_b* b = (Struct_140b8c520_b*)self->scheme;
    self->parameterCount += 1;
    hkPushInt((char*)&b->commands, 0x16);
    Struct_140b8c520_c* c = (Struct_140b8c520_c*)self->scheme;
    int idx = c->index;
    __m128 v = _mm_set_ss(f);
    hkPushVec((char*)&c->vectors, &v);
    return idx;
}
