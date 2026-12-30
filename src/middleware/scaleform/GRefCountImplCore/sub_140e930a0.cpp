// name: GTessellator::CmpScanChains  // src: GUESS (confidence: low) (compares two records by the number at +0x14)
// sub_140e930a0 -- less-than on the unsigned dword at +0x14.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.

namespace {
// Struct_140e930a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e930a0_a1 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140e930a0_a1) == 0x18, "Struct_140e930a0_a1 layout");
}

namespace {
// Struct_140e930a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e930a0_a2 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140e930a0_a2) == 0x18, "Struct_140e930a0_a2 layout");
}
extern "C" unsigned int sub_140e930a0(const Struct_140e930a0_a1* lhsRec /* src: GUESS (high) */, const Struct_140e930a0_a2* rhsRec /* src: GUESS (high) */) {
    return (unsigned int)(bool)((const unsigned int)lhsRec->unk14 < (const unsigned int)rhsRec->unk14);
}
