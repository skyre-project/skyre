// name: TESForm_InvokeSubObjectSlot1  // src: GUESS (confidence: low) (picks sub-object at +0x50 or +0x870 by flag, calls its vtable slot 1, returns 1)

namespace {
// Struct_1411f5d20_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f5d20_unk50 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f5d20_unk50) == 0x10, "Struct_1411f5d20_unk50 layout");
}

namespace {
// Struct_1411f5d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5d20_self {
    unsigned char _pad_0[0x50];
    Struct_1411f5d20_unk50* unk50;  // 50
    unsigned char _pad_58[0x818];
    Struct_1411f5d20_unk50* unk870;  // 870
};
static_assert(sizeof(Struct_1411f5d20_self) == 0x878, "Struct_1411f5d20_self layout");
}
extern "C" char sub_1411f5d20(Struct_1411f5d20_self* self /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, char useSecondSub /* src: GUESS (medium) */) {
    // Pick one of two embedded sub-objects and invoke its vtable slot 1.
    if (useSecondSub)
        (*(void (**)(void*))(self->unk50)->unk08)(&self->unk50);
    else
        (*(void (**)(void*))(self->unk870)->unk08)(&self->unk870);
    return 1;
}
