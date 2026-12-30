// name: ReleaseHeldObject  // src: GUESS (confidence: low) (reads slot +0xd8, releases it via sub_140cf3270 if non-null, then nulls it; owner class unknown)
// sub_1415f4be0: if this->+0xd8 is non-null, release it via sub_140cf3270, then null the slot.

// Opaque_1415f4be0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f4be0_held;

namespace {
// Struct_1415f4be0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f4be0_self {
    unsigned char _pad_0[0xD8];
    void* resource;  // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f4be0_self) == 0xE0, "Struct_1415f4be0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void sub_1415f4be0(Struct_1415f4be0_self* self) {
    Opaque_1415f4be0_held* held = (Opaque_1415f4be0_held*)self->resource;  // src: GUESS (medium)
    if (held)
        GRefCountNTSImpl_Release(held);
    self->resource = 0;
}
