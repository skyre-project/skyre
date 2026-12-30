// name: GTessellator::CmpMonoChains  // src: GUESS (confidence: medium) (compares two chains by the y of their first point)
// sub_140e91580 -- greater-than on the float at +8: a2->f8 > a1->f8.

#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e91580_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91580_a1 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140e91580_a1) == 0xC, "Struct_140e91580_a1 layout");
}

namespace {
// Struct_140e91580_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e91580_a2 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140e91580_a2) == 0xC, "Struct_140e91580_a2 layout");
}
extern "C" bool sub_140e91580(const Struct_140e91580_a1* lhsRec /* src: GUESS (high) */, const Struct_140e91580_a2* rhsRec /* src: GUESS (high) */) {
    return rhsRec->unk08 > lhsRec->unk08;
}
