// name: SetStateFlagAndReleaseHeld  // src: GUESS (confidence: low) (stores flag at +0xBA only when it changes; releases and nulls the pointer at +0xD8)
// sub_1416086d0: if obj->byte_BA != a2, release obj->ptr_D8 (call sub_140cf3270 if non-null), clear it, store a2 to byte_BA.

// Opaque_1416086d0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416086d0_held;

namespace {
// Struct_1416086d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416086d0_self {
    unsigned char _pad_0[0xBA];
    char unkBA;  // BA
    unsigned char _pad_BB[0x1D];
    void* cachedRef;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1416086d0_self) == 0xE0, "Struct_1416086d0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_1416086d0(Struct_1416086d0_self* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    // Only act when the stored flag differs from the requested one.
    if (self->unkBA != flag) {
        Opaque_1416086d0_held* held = (Opaque_1416086d0_held*)self->cachedRef;  // src: GUESS (medium)
        if (held)
            GRefCountNTSImpl_Release(held);
        self->cachedRef = 0;
        self->unkBA = flag;
    }
}
