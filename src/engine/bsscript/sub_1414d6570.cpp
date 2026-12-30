// name: BSScript::Internal::VMValue::GetFloat  // src: GUESS (confidence: medium) (returns payload at +8 only when type tag is Float 4, else 0.0f; caller is CastVariant)
// sub_1414d6570: Variant -> float.  Type 4 (Float) yields the payload at +8, otherwise 0.0f.

namespace {
// Struct_1414d6570_variant: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d6570_variant {
    unsigned char _pad_0[0x8];
    float payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d6570_variant) == 0xC, "Struct_1414d6570_variant layout");
}
extern "C" float sub_1414d6570(Struct_1414d6570_variant* variant /* src: GUESS (medium) */) {
    unsigned typeId = *(unsigned*)variant;  // src: GUESS (medium)
    if (typeId >= 0x10)
        typeId = (typeId & 1) ? 0xb : 1;
    if (typeId == 4)
        return variant->payload;  // payload at +8
    return 0.0f;
}
