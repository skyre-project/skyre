// name: [thunk]:GFxShapeBase::Display`adjustor{-32}'  // src: GUESS (confidence: high) (adjustor thunk: takes -32 off this and jumps to sub_140e27610)
// sub_140e271d0 -- adjustor thunk: sub_140e27610 on the sub-object at +0x20.

namespace {
// Struct_140e271d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e271d0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shapeBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e271d0_a1) == 0x28, "Struct_140e271d0_a1 layout");
}
extern "C" void GFxShapeBase_Display_27610(char* self, void** context, char* inst);  // 140e27610
extern "C" void sub_140e271d0(Struct_140e271d0_a1* self /* src: GUESS (medium) */, void** context, char* inst) { GFxShapeBase_Display_27610((char*)&self->shapeBase, context, inst); }
