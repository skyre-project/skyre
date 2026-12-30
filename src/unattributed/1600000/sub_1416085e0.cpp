// name: SetStateReleasingHandle  // src: GUESS (confidence: low) (writes int at +0xD0 only on change, releases pointer at +0xD8 first)

// Opaque_1416085e0_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416085e0_oldPtr;

namespace {
// Struct_1416085e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416085e0_self {
    unsigned char _pad_0[0xD0];
    int state;  // D0  src: GUESS (low)
    unsigned char _pad_D4[0x4];
    void* resource;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416085e0_self) == 0xE0, "Struct_1416085e0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

// Sets the int state at +0xD0; when it changes, releases the pointer at +0xD8 first.
extern "C" void sub_1416085e0(Struct_1416085e0_self* self /* src: GUESS (high) */, int state /* src: GUESS (low) */) {
    if (self->state != state) {
        Opaque_1416085e0_oldPtr* oldPtr = (Opaque_1416085e0_oldPtr*)self->resource;  // src: GUESS (medium)
        if (oldPtr)
            GRefCountNTSImpl_Release(oldPtr);
        self->resource = 0;
        self->state = state;
    }
}
