// name: CompareByInnerKeyLess  // src: GUESS (confidence: low) (returns less-than of u32 at +0x24 of the object at +8 of each argument; looks like a sort comparator)
// sub_140c039f0: less-than on the u32 at (*(x+8))+0x24.

namespace {
// Struct_140c039f0_lhs_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c039f0_lhs::unk08; class not known)
struct Struct_140c039f0_lhs_unk08 {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_140c039f0_lhs_unk08) == 0x28, "Struct_140c039f0_lhs_unk08 layout");
}

namespace {
// Struct_140c039f0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c039f0_lhs {
    unsigned char _pad_0[0x8];
    Struct_140c039f0_lhs_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_140c039f0_lhs) == 0x10, "Struct_140c039f0_lhs layout");
}

extern "C" bool sub_140c039f0(Struct_140c039f0_lhs* lhs /* src: GUESS (medium) */, Struct_140c039f0_lhs* rhs /* src: GUESS (medium) */) {
    return lhs->unk08->unk24 < rhs->unk08->unk24;
}
