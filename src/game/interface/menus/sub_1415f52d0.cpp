// name: Menu::SetState  // src: GUESS (confidence: low) (writes state byte at 0xba and mirror 0xb9, releases owned sub-object at 0xd8 when state changes)
// sub_1415f52d0: if this->[0xba] != a2, release this->[0xd8] via sub_140cf3270, clear it, and store a2 into [0xba] and [0xb9].

// Opaque_1415f52d0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f52d0_held;

namespace {
// Struct_1415f52d0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f52d0_obj {
    unsigned char _pad_0[0xB9];
    char unkB9;                         // B9
    char unkBA;                         // BA
    unsigned char _pad_BB[0x1D];
    void* cachedLayout;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f52d0_obj) == 0xE0, "Struct_1415f52d0_obj layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_1415f52d0(Struct_1415f52d0_obj* self, char newState /* src: GUESS (medium) new state value */) {
    Struct_1415f52d0_obj* obj = self;  // src: GUESS (medium) byte view of self for raw offsets
    if (obj->unkBA != newState) {
        Opaque_1415f52d0_held* held = (Opaque_1415f52d0_held*)obj->cachedLayout;  // src: GUESS (low) owned sub-object at 0xd8
        if (held)
            GRefCountNTSImpl_Release(held);
        obj->cachedLayout = 0;
        obj->unkBA = newState;
        obj->unkB9 = newState;  // mirrors the state written to 0xba
    }
}
