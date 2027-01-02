// name: ProcessSlotsWithCount  // src: GUESS (confidence: low) (Calls the same subsystem virtual slot 0x78 on self+0x70 and on three slots at self+0xB0, passing cou)

namespace {
// Struct_1411902a0_self_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411902a0_self::unk68; class not known)
struct Struct_1411902a0_self_unk68 {
    unsigned char _pad_0[0x498];
    char* unk498;  // 498
};
static_assert(sizeof(Struct_1411902a0_self_unk68) == 0x4A0, "Struct_1411902a0_self_unk68 layout");
}

namespace {
// Struct_1411902a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411902a0_self {
    unsigned char _pad_0[0x68];
    Struct_1411902a0_self_unk68* renderer;  // 68  src: GUESS (low)
    void* texture;                         // 70  src: GUESS (low)
    unsigned char _pad_78[0x38];
    unsigned char extraTextures[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411902a0_self) == 0xB8, "Struct_1411902a0_self layout");
}
extern "C" char sub_1411902a0(Struct_1411902a0_self* self /* src: GUESS (high) */, unsigned int count /* src: GUESS (low) */) {
    {
        // Fixed entry at self+0x70, always dispatched (no null check).
        char* subsystem = self->renderer->unk498;  // src: GUESS (medium)
        (*(void (**)(void*, void*, unsigned int))(*(char**)subsystem + 0x78))(subsystem, self->texture, count);
    }
    // Three array slots starting at self+0xB0; each is dispatched only if non-null.
    char** slot = (char**)&self->extraTextures;  // src: GUESS (medium)
    long long remaining = 3;  // src: GUESS (medium)
    do {
        if (*slot) {
            char* subsystem = self->renderer->unk498;  // src: GUESS (medium)
            (*(void (**)(void*, void*, unsigned int))(*(char**)subsystem + 0x78))(subsystem, *slot, count);
        }
        ++slot;
        --remaining;
    } while (remaining);
    return 1;
}
