// name: [thunk]:GFxShapeBase::Display`adjustor{-32}'  // src: GUESS (confidence: high) (adjustor thunk: takes -32 off this and jumps to sub_140e27610)
// sub_140e277d0: this-adjusting thunk (retail: add rcx,0x20; jmp sub_140e27610) -- the base at +0x20 of the object.
// From the raw retail bytes (9 bytes). Hit by the load menu save list (lsa4, 2026-11-21) via sub_140d3a7d0.

namespace {
// Struct_140e277d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e277d0_self {
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e277d0_self) == 0x28, "Struct_140e277d0_self layout");
}
extern "C" void GFxShapeBase_Display_27610(char* self, void* a2, void* a3, void* a4);  // 140e27610

extern "C" void sub_140e277d0(Struct_140e277d0_self* self, void* context /* src: GUESS (medium) */, void* a3, void* inst) {
    GFxShapeBase_Display_27610((char*)&self->shape, context, a3, inst);
}
