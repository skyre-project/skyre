// name: CompareFormatVersion  // src: GUESS (confidence: medium) (three-way compare of packed low16/high16 version words at +8; callers are binary settings/control-ma)
// sub_140cf1770: three-way compare of the packed (low16, high16) version word at +8 of two objects.

namespace {
// Struct_140cf1770_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf1770_lhs {
    unsigned char _pad_0[0x8];
    unsigned int version;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cf1770_lhs) == 0x10, "Struct_140cf1770_lhs layout");
}

extern "C" int sub_140cf1770(const Struct_140cf1770_lhs* lhs /* src: GUESS (medium) */, const Struct_140cf1770_lhs* rhs /* src: GUESS (medium) */) {
    unsigned verA = (const unsigned int)lhs->version;  // src: GUESS (medium)
    unsigned verB = (const unsigned int)rhs->version;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (high)
    unsigned lowA = verA & 0xFFFF;  // src: GUESS (high)
    unsigned lowB = verB & 0xFFFF;  // src: GUESS (high)
    // Low 16 bits decide first; a difference there returns immediately.
    if (lowA < lowB) return -1;
    if (lowA > lowB) return result + 1;
    verA >>= 16;
    verB >>= 16;
    // Equal low halves: fall back to the high 16 bits.
    if (verA < verB) return -1;
    if (verA > verB) result = 1;
    return result;
}
