// name: SetStateAndSyncParent  // src: GUESS (confidence: low) (sets self+0x94 if changed, then updates parent+0x98 and releases the held object at parent+0xd8)

// Opaque_1416092d0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416092d0_held;

namespace {
// Struct_1416092d0_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416092d0_parent {
    unsigned char _pad_0[0x98];
    unsigned int state;  // 98  src: GUESS (low)
    unsigned char _pad_9C[0x3C];
    void* stateResource;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1416092d0_parent) == 0xE0, "Struct_1416092d0_parent layout");
}

namespace {
// Struct_1416092d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416092d0_self {
    unsigned char _pad_0[0x70];
    void* parent;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x1C];
    unsigned int state;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_1416092d0_self) == 0x98, "Struct_1416092d0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

// Conditional state update: sets this+0x94, then (if parent+0x98 differs) releases parent+0xd8 and sets parent+0x98.
extern "C" void sub_1416092d0(Struct_1416092d0_self* self /* src: GUESS (medium) */, unsigned int newState /* src: GUESS (medium) */) {
    if (self->state != newState) {
        Struct_1416092d0_parent* parent = (Struct_1416092d0_parent*)self->parent;  // src: GUESS (medium)
        self->state = newState;
        if (parent->state != newState) {
            Opaque_1416092d0_held* held = (Opaque_1416092d0_held*)parent->stateResource;  // src: GUESS (low)
            if (held)
                GRefCountNTSImpl_Release(held);
            parent->stateResource = 0;
            parent->state = newState;
        }
    }
}
