// name: PackRecordToBuffer  // src: GUESS (confidence: low) (copies a 0x58-byte record field by field into a cursor at a1+8, advances it, returns a field)

namespace {
// Struct_14013eba0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013eba0_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_14013eba0_a1) == 0x10, "Struct_14013eba0_a1 layout");
}

namespace {
// Struct_14013eba0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013eba0_a2 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013eba0_a2) == 0x58, "Struct_14013eba0_a2 layout");
}

namespace {
// Struct_14013eba0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013eba0_b {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013eba0_b) == 0x58, "Struct_14013eba0_b layout");
}
struct Vec8;
extern "C" Vec8* std_vector_T8_ctor(Vec8* self, Vec8* src);  // 14013edd0

extern "C" long long sub_14013eba0(Struct_14013eba0_a1* object /* src: GUESS (low) */, Struct_14013eba0_a2* a2) {
    Struct_14013eba0_b* b = (Struct_14013eba0_b*)object->unk08;
    b->unk00 = a2->unk00;
    b->unk08 = a2->unk08;
    b->unk0C = a2->unk0C;
    b->unk10 = a2->unk10;
    b->unk04 = a2->unk04;
    b->unk18 = a2->unk18;
    b->unk1C = a2->unk1C;
    b->unk20 = a2->unk20;
    b->unk14 = a2->unk14;
    b->unk24 = a2->unk24;
    std_vector_T8_ctor((Vec8*)&b->unk28, (Vec8*)&a2->unk28);
    b->unk40 = a2->unk40;
    b->unk48 = a2->unk48;
    unsigned int r = a2->unk50;
    b->unk50 = r;
    object->unk08 += 0x58;
    return (long long)r;
}
