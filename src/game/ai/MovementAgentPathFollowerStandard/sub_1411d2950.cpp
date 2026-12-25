// name: MovementAgentPathFollowerStandard::CopyFollowState  // src: GUESS (confidence: low) (copies a 0x61-byte record with a BSFixedString sub-object; called from UpdateFollowState)
// sub_1411d2950: copy 0x61-byte record (22 dwords, sub-object at +0x58 via sub_140eb11e0, byte at +0x60); returns dst

namespace {
// Struct_1411d2950_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d2950_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x3];
};
static_assert(sizeof(Struct_1411d2950_dst) == 0x64, "Struct_1411d2950_dst layout");
}

namespace {
// Struct_1411d2950_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d2950_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_1411d2950_src) == 0x68, "Struct_1411d2950_src layout");
}
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char* sub_1411d2950(Struct_1411d2950_dst* dst /* src: GUESS (high) */, Struct_1411d2950_src* src /* src: GUESS (high) */) {
    dst->unk00 = src->unk00;
    dst->unk04 = src->unk04;
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    dst->unk10 = src->unk10;
    dst->unk14 = src->unk14;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    dst->unk24 = src->unk24;
    dst->unk28 = src->unk28;
    dst->unk2C = src->unk2C;
    dst->unk30 = src->unk30;
    dst->unk34 = src->unk34;
    dst->unk38 = src->unk38;
    dst->unk3C = src->unk3C;
    dst->unk40 = src->unk40;
    dst->unk44 = src->unk44;
    dst->unk48 = src->unk48;
    dst->unk4C = src->unk4C;
    dst->unk50 = src->unk50;
    // sub-object at +0x58 is copied through its own routine
    BSFixedString_assign_b11e0(&dst->unk58, &src->unk58);  // src: GUESS (low)
    dst->unk60 = src->unk60;
    return (char*)dst;  // src: GUESS (low)
}
