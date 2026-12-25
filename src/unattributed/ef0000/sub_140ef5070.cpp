// name: [thunk]:BSFixedString::Release`adjustor{-120}'  // src: GUESS (confidence: high) (adjustor thunk: takes -120 off this and jumps to sub_140eb1100)
// sub_140ef5070: release the fixed string at +0x78 (tail call)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.

namespace {
// Struct_140ef5070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef5070_self {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ef5070_self) == 0x80, "Struct_140ef5070_self layout");
}
extern "C" void* BSFixedString_Release(void* self);  // 140eb1100

extern "C" void* sub_140ef5070(Struct_140ef5070_self* self) {
    return BSFixedString_Release(&self->unk78);
}
