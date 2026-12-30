// name: CopyFontConfigRecord  // src: GUESS (confidence: medium) (copies a 0x31-byte record into a1->[0x18]+0x330, returns last field; called from LoadFontConfig)
// sub_141183820: copy a 0x31-byte record from a2 into the sub-object at a1->[0x18]+0x330, calling sub_140cfd1f0 for the embedded block.
#include "types/GVClass_141a9ca20.h"

namespace {
// Struct_141183820_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141183820_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21;                // 21
    unsigned char unk22;                // 22
    unsigned char _pad_23[0x1];
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141183820_dst) == 0x38, "Struct_141183820_dst layout");
}

extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0

extern "C" unsigned int sub_141183820(GVClass_141a9ca20* self /* src: GUESS (high) */, Struct_141183820_dst* record /* src: GUESS (medium) */) {
    Struct_141183820_dst* dst = (Struct_141183820_dst*)(((char*)self->loadState) + 0x330);  // src: GUESS (medium) destination sub-object
    Struct_141183820_dst* src = record;  // src: GUESS (medium) source record
    dst->unk00 = src->unk00;
    dst->unk04 = src->unk04;
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    dst->unk10 = src->unk10;
    GString_assign_fd1f0(&dst->unk18, &src->unk18);
    dst->unk20 = src->unk20;
    dst->unk21 = src->unk21;
    dst->unk22 = src->unk22;
    dst->unk24 = src->unk24;
    dst->unk28 = src->unk28;
    dst->unk2C = src->unk2C;
    unsigned int value = src->unk30;  // src: GUESS (low) last copied field, also returned
    dst->unk30 = value;
    return value;  // src: GUESS (low)
}
