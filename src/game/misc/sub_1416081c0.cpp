// name: ReleaseChildAt0xD8  // src: GUESS (confidence: low) (nulls field +0xd8 after freeing it via sub_140cf3270; owner class unknown)
// sub_1416081c0: if (self->+0xd8) sub_140cf3270(ptr); self->+0xd8 = 0;

// Opaque_1416081c0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416081c0_child;

namespace {
// Struct_1416081c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416081c0_self {
    unsigned char _pad_0[0xD8];
    void* debugText;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1416081c0_self) == 0xE0, "Struct_1416081c0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_1416081c0(Struct_1416081c0_self* self) {
    Opaque_1416081c0_child* child = (Opaque_1416081c0_child*)self->debugText;  // src: GUESS (low)
    if (child)
        GRefCountNTSImpl_Release(child);
    self->debugText = 0;
}
