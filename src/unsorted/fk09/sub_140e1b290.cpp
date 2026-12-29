// name: ComputeScaleFromIntField1536  // src: GUESS (confidence: low) (divides constant 1536.0f by int at offset +0x10; no class or callers identify it)
// Computes 1536.0f divided by the integer field at offset +0x10.

namespace {
// Struct_140e1b290_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1b290_a1 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e1b290_a1) == 0x18, "Struct_140e1b290_a1 layout");
}
extern "C" float sub_140e1b290(Struct_140e1b290_a1* object /* src: GUESS (low) */) {
    return 1536.0f / (float)object->unk10;
}
