// name: hkAabbTree::hkAabbTree  // src: GUESS (confidence: high) (sets vtable at offset 0, zeroes fields, initializes AABB min/max sentinels, returns self)
// sub_141130ec0: hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, unsigned int> constructor
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141130ec0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141130ec0_self_2 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141130ec0_self_2) == 0x78, "Struct_141130ec0_self_2 layout");
}

namespace {
// Struct_141130ec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141130ec0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned char unk40[0x10];          // 40
    unsigned char unk50[0x10];          // 50
    unsigned char unk60[0x10];          // 60
};
static_assert(sizeof(Struct_141130ec0_self) == 0x70, "Struct_141130ec0_self layout");
}

extern "C" char vtbl_141a98478[];
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_14181fe60;

extern "C" void* sub_141130ec0(Struct_141130ec0_self* self) {
    self->vtbl = vtbl_141a98478;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk2C = 0x80000000u;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk3C = 0x80000000u;
    (*(__m128*)&self->unk40) = kVec4_Zero_copy2;
    (*(__m128*)&self->unk50) = kVec4_Zero_copy2;
    __m128 z = kVec4_1_1_1_0;
    self->unk10 = 0;
    (*(__m128*)&self->unk60) = z;
    *(__m128*)((Struct_141130ec0_self_2*)self)->unk70 = z;
    self->unk18 = 0x7FFFFFFFull;
    return self;
}
