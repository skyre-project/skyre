// name: PackRecordToBuffer  // src: GUESS (confidence: low) (copies a 0x58-byte record field by field into a cursor at a1+8, advances it, returns a field)

namespace {
// Struct_14013eba0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013eba0_a1 {
    unsigned char _pad_0[0x8];
    char* end;                        // 08  src: GUESS (medium)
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
    unsigned char items[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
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
    unsigned char items[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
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

extern "C" long long sub_14013eba0(Struct_14013eba0_a1* object /* src: GUESS (low) */, Struct_14013eba0_a2* source /* src: GUESS (medium) */) {
    Struct_14013eba0_b* b = (Struct_14013eba0_b*)object->end;
    b->unk00 = source->unk00;
    b->unk08 = source->unk08;
    b->unk0C = source->unk0C;
    b->unk10 = source->unk10;
    b->unk04 = source->unk04;
    b->unk18 = source->unk18;
    b->unk1C = source->unk1C;
    b->unk20 = source->unk20;
    b->unk14 = source->unk14;
    b->unk24 = source->unk24;
    std_vector_T8_ctor((Vec8*)&b->items, (Vec8*)&source->items);
    b->unk40 = source->unk40;
    b->unk48 = source->unk48;
    unsigned int r = source->unk50;
    b->unk50 = r;
    object->end += 0x58;
    return (long long)r;
}
