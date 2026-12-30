// name: SetModeClearOwnedPtr  // src: GUESS (confidence: low) (sets byte at +0xBA only on change, then frees and nulls owned pointer at +0xD8)
// sub_1415f49a0: if (obj->+0xBA != v) { if (obj->+0xD8) sub_140cf3270(obj->+0xD8); obj->+0xD8 = 0; obj->+0xBA = v; }

// Opaque_1415f49a0_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f49a0_owned;

namespace {
// Struct_1415f49a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f49a0_self {
    unsigned char _pad_0[0xBA];
    char unkBA;  // BA
    unsigned char _pad_BB[0x1D];
    void* cachedRef;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f49a0_self) == 0xE0, "Struct_1415f49a0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" void sub_1415f49a0(Struct_1415f49a0_self* self /* src: GUESS (high) */, char value /* src: GUESS (medium) */) {
    // Only release the owned pointer when the stored byte actually changes.
    if (self->unkBA != value) {
        Opaque_1415f49a0_owned* owned = (Opaque_1415f49a0_owned*)self->cachedRef;  // src: GUESS (low)
        if (owned)
            GRefCountNTSImpl_Release(owned);
        self->cachedRef = 0;
        self->unkBA = value;
    }
}
