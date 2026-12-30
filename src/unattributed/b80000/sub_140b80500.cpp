// name: ComparePairByU16Keys  // src: GUESS (confidence: low) (lexicographic less-than on two u16 keys reached via +0x130->+0x2c, writes bool to result; looks like)
// sub_140b80500: comparator -- lexicographic (u16 at (*(x+8))->+0x130->+0x2c, then the same via x+0x10) less-than.

namespace {
// Struct_140b80500_unk130: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b80500_unk130 {
    unsigned char _pad_0[0x2C];
    unsigned short unk2C;  // 2C
};
static_assert(sizeof(Struct_140b80500_unk130) == 0x2E, "Struct_140b80500_unk130 layout");
}

namespace {
// Struct_140b80500_lhs_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b80500_lhs::unk08; class not known)
struct Struct_140b80500_lhs_unk08 {
    unsigned char _pad_0[0x130];
    Struct_140b80500_unk130* unk130;  // 130
};
static_assert(sizeof(Struct_140b80500_lhs_unk08) == 0x138, "Struct_140b80500_lhs_unk08 layout");
}

namespace {
// Struct_140b80500_lhs_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b80500_lhs::unk10; class not known)
struct Struct_140b80500_lhs_unk10 {
    unsigned char _pad_0[0x130];
    Struct_140b80500_unk130* unk130;  // 130
};
static_assert(sizeof(Struct_140b80500_lhs_unk10) == 0x138, "Struct_140b80500_lhs_unk10 layout");
}

namespace {
// Struct_140b80500_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b80500_lhs {
    unsigned char _pad_0[0x8];
    Struct_140b80500_lhs_unk08* first;  // 08  src: GUESS (low)
    Struct_140b80500_lhs_unk10* second;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b80500_lhs) == 0x18, "Struct_140b80500_lhs layout");
}

extern "C" bool* sub_140b80500(bool* result /* src: GUESS (high) */, Struct_140b80500_lhs* lhs /* src: GUESS (medium) */, Struct_140b80500_lhs* rhs /* src: GUESS (medium) */) {
    unsigned lhsKey = lhs->first->unk130->unk2C;  // src: GUESS (medium)
    unsigned rhsKey = rhs->first->unk130->unk2C;  // src: GUESS (medium)
    if (lhsKey < rhsKey ||
        (lhsKey == rhsKey && lhs->second->unk130->unk2C <
                                 rhs->second->unk130->unk2C)) {
        *result = true;
        return result;
    }
    *result = false;
    return result;
}
