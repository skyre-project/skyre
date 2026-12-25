// name: UI_Text2::Reset  // src: GUESS (confidence: low) (releases pointer at +0xd8 if set, then forces state at +0x9c to 2)
// sub_141608b80: if state at +0x9c != 2, release the pointer at +0xd8 (if non-null) and set state to 2.

// Opaque_141608b80_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141608b80_held;

namespace {
// Struct_141608b80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608b80_self {
    unsigned char _pad_0[0x9C];
    int unk9C;  // 9C
    unsigned char _pad_A0[0x38];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_141608b80_self) == 0xE0, "Struct_141608b80_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_141608b80(Struct_141608b80_self* self /* src: GUESS (high) */) {
    if (self->unk9C != 2) {
        Opaque_141608b80_held* held = (Opaque_141608b80_held*)self->unkD8;  // src: GUESS (medium)
        if (held)
            GRefCountNTSImpl_Release(held);
        self->unkD8 = 0;
        self->unk9C = 2;
    }
}
