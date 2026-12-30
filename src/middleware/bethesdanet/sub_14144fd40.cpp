// name: bnet::NumberAndText::NumberAndText_Move  // src: GUESS (confidence: medium) (copy qword at a2[0] to a1[0], call FixedString::FixedString_Move_1414525a0(a1+8, a2+8), return a1)
// sub_14144fd40: copy qword at a2[0] to a1[0], call sub_1414525a0(a1+8, a2+8), return a1.

namespace {
// Struct_14144fd40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fd40_a1 {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14144fd40_a1) == 0x10, "Struct_14144fd40_a1 layout");
}

namespace {
// Struct_14144fd40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14144fd40_a2 {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14144fd40_a2) == 0x10, "Struct_14144fd40_a2 layout");
}
extern "C" void FixedString_FixedString_Move_525a0(void* a, void* b);  // 1414525a0

extern "C" void* sub_14144fd40(Struct_14144fd40_a1* dest /* src: GUESS (medium) */, Struct_14144fd40_a2* source /* src: GUESS (medium) */) {
    dest->unk00 = source->unk00;
    FixedString_FixedString_Move_525a0(&dest->unk08, &source->unk08);
    return dest;
}
