// name: Havok_RecordsDiffer  // src: GUESS (confidence: low) (returns 1 on any field mismatch; compares u16 array at +0x40, floats, and ints)
// Record equality test: returns 1 if the two records differ (u16 array at +0x40, floats, ints), else 0.

namespace {
// Struct_14106bc00_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106bc00_lhs {
    char unk00;  // 00
    unsigned char _pad_1[0x3];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    void* items;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int count;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14106bc00_lhs) == 0x58, "Struct_14106bc00_lhs layout");
}

extern "C" char sub_14106bc00(Struct_14106bc00_lhs* lhs /* src: GUESS (medium) */, Struct_14106bc00_lhs* rhs /* src: GUESS (medium) */) {
    unsigned int count;  // src: GUESS (medium) array length at +0x50
    bool differed;  // src: GUESS (high) set when a u16 element mismatches
    unsigned int index;  // src: GUESS (high) loop index over u16 array
    unsigned short lhsValue;  // src: GUESS (high) element from lhs array
    unsigned short rhsValue;  // src: GUESS (high) element from rhs array
    char result;  // src: GUESS (high) carries differed into the final return

    count = lhs->count;
    differed = 0;
    if (count != rhs->count)
        return 1;
    index = 0;
    if (count) {
        do {
            if (differed)
                return 1;
            lhsValue = *(unsigned short*)((char*)lhs->items + 2 * index);
            rhsValue = *(unsigned short*)((char*)rhs->items + 2 * index);
            differed = lhsValue != rhsValue;
            index = index + 1;
        } while (index < count);
        if (lhsValue != rhsValue)
            return 1;
    }
    if (lhs->unk00 != rhs->unk00)
        return 1;
    if (rhs->unk04 != lhs->unk04)
        return 1;
    if (rhs->unk08 != lhs->unk08)
        return 1;
    if (rhs->unk0C != lhs->unk0C)
        return 1;
    if (rhs->unk10 != lhs->unk10)
        return 1;
    if (rhs->unk14 != lhs->unk14)
        return 1;
    if (rhs->unk18 != lhs->unk18)
        return 1;
    if (rhs->unk1C != lhs->unk1C)
        return 1;
    if (rhs->unk20 != lhs->unk20)
        return 1;
    if (rhs->unk24 != lhs->unk24)
        return 1;
    if (rhs->unk28 != lhs->unk28)
        return 1;
    if (rhs->unk2C != lhs->unk2C)
        return 1;
    if (rhs->unk30 != lhs->unk30)
        return 1;
    if (lhs->unk38 != rhs->unk38)
        return 1;
    if (lhs->unk3C != rhs->unk3C)
        return 1;
    result = differed;
    if (rhs->unk34 != lhs->unk34)
        return 1;
    return result;
}
