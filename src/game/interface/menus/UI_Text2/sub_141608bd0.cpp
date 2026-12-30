// name: UI_Text2::ResetState  // src: GUESS (confidence: medium) (Conditionally releases the pointer at +0xD8 and restores the float at +0xA8 to its 75.0f default)

// Opaque_141608bd0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141608bd0_held;

namespace {
// Struct_141608bd0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of UI_Text2 at the same offsets
struct Struct_141608bd0_base {
    unsigned char _pad_0[0xA8];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* debugText;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141608bd0_base) == 0xE0, "Struct_141608bd0_base layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_141608bd0(Struct_141608bd0_base* self) {
    Struct_141608bd0_base* base = self;  // src: GUESS (medium) byte view of self for offset access
    // field at +0xA8 holds a float; 75.0f is the sentinel being checked
    if (base->fontSize != 75.0f) {
        Opaque_141608bd0_held* held = (Opaque_141608bd0_held*)base->debugText;  // src: GUESS (low) owned pointer at +0xD8
        if (held)
            GRefCountNTSImpl_Release(held);
        base->debugText = 0;
        *(unsigned int*)&base->fontSize = 0x42960000u;  // 0x42960000 is 75.0f's bit pattern
    }
}
