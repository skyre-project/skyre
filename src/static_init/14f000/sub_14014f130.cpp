// name: FindUnorderedPairEntry  // src: GUESS (confidence: low) (packs min/max of two +0x14 ids into a canonical u64 key, then looks up a global map)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14014f130: pack max/min of two +0x14 dwords into a u64 key and call sub_14014f8c0 on DAT_1420766c8.

namespace {
// Struct_14014f130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014f130_a1 {
    unsigned char _pad_0[0x14];
    unsigned int formID;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014f130_a1) == 0x18, "Struct_14014f130_a1 layout");
}

namespace {
// Struct_14014f130_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014f130_a2 {
    unsigned char _pad_0[0x14];
    unsigned int idB;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14014f130_a2) == 0x18, "Struct_14014f130_a2 layout");
}
extern "C" char DAT_1420766c8[];
extern "C" char BSTScatterTable_Insert_4f8c0(long long param_1, long long* param_2);  // 14014f8c0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14014f130(Struct_14014f130_a1* formA /* src: GUESS (medium) */, Struct_14014f130_a2* formB /* src: GUESS (medium) */) {
    unsigned int unk14 = formA->formID;
    unsigned int idB = formB->idB;
    unsigned long long hi = (unk14 >= idB) ? unk14 : idB;
    unsigned int lo = (unk14 >= idB) ? idB : unk14;
    unsigned long long pairKey = (hi << 0x20) | lo;
    return BSTScatterTable_Insert_4f8c0((long long)DAT_1420766c8, (long long*)&pairKey);
}
