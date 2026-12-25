// name: SetFlagAndReleaseHeldPtr  // src: GUESS (confidence: low) (compares flag at +0xBA, frees pointer at +0xD8 on change, stores flag to +0xBA and +0xB9)
// sub_141608720: if this->b_BA != a2, release this->ptr_D8 (if set), clear it, then store a2 to b_BA and b_B9.

// Opaque_141608720_heldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141608720_heldPtr;

namespace {
// Struct_141608720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141608720_self {
    unsigned char _pad_0[0xB9];
    char unkB9;                         // B9
    char unkBA;                         // BA
    unsigned char _pad_BB[0x1D];
    void* unkD8;  // D8
};
static_assert(sizeof(Struct_141608720_self) == 0xE0, "Struct_141608720_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_141608720(Struct_141608720_self* self /* src: GUESS (high) */, char newFlag /* src: GUESS (medium) */) {
    // Only refresh the held pointer when the flag actually changes.
    if (self->unkBA != newFlag) {
        Opaque_141608720_heldPtr* heldPtr = (Opaque_141608720_heldPtr*)self->unkD8;  // src: GUESS (medium)
        if (heldPtr)
            GRefCountNTSImpl_Release(heldPtr);
        self->unkD8 = 0;
        self->unkBA = newFlag;
        self->unkB9 = newFlag;
    }
}
