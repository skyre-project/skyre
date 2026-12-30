// name: BSScript::Internal::IsVariantTrue  // src: GUESS (confidence: medium) (Tests type tag 5 Papyrus Bool and non-zero payload at +8, returning truthiness of a Variant)
// sub_1414d65b0: Variant -> bool.  Type 5 (Bool) with a non-zero 64-bit payload at +8.

namespace {
// Struct_1414d65b0_variant: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d65b0_variant {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d65b0_variant) == 0x10, "Struct_1414d65b0_variant layout");
}
extern "C" bool sub_1414d65b0(Struct_1414d65b0_variant* variant /* src: GUESS (medium) */) {
    unsigned type = *(unsigned*)variant;  // src: GUESS (medium) type tag in the first dword
    if (type >= 0x10)
        type = (type & 1) ? 0xb : 1;  // out-of-range tags are folded to a small code
    return type == 5 && variant->payload != 0;  // src: GUESS (low)
}
