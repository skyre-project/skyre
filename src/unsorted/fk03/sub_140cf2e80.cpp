// name: IsFloatAtOffset28NonZeroAndOffset2CZero  // src: GUESS (confidence: low) (only compares float at +0x28 against zero and float at +0x2C against zero; owner class unknown)
// Checks whether float at +0x28 is non-zero and float at +0x2C is zero.

namespace {
// Struct_140cf2e80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf2e80_self {
    unsigned char _pad_0[0x28];
    float unk28;                        // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_140cf2e80_self) == 0x30, "Struct_140cf2e80_self layout");
}
extern "C" bool sub_140cf2e80(const Struct_140cf2e80_self* self) {
    if (*(const float*)((const char*)self + 0x28) != 0.0f &&
        *(const float*)((const char*)self + 0x2c) == 0.0f) {
        return true;
    }
    return false;
}
