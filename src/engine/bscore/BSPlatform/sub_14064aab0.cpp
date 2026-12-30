// name: ReleaseLinkedObject  // src: GUESS (confidence: low) (clears +0x38 link after calling vtable slot 0x20 on it; no callers or class context)
// sub_14064aab0: if (self->+0x38) { ((vt)obj)[0x20](obj, obj != self); self->+0x38 = 0; }

namespace {
// Struct_14064aab0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064aab0_self {
    unsigned char _pad_0[0x38];
    void* linked;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14064aab0_self) == 0x40, "Struct_14064aab0_self layout");
}
extern "C" void sub_14064aab0(Struct_14064aab0_self* self) {
    char* linked = (char*)self->linked;  // src: GUESS (medium) (object held at +0x38)
    if (linked) {
        bool notSelf = linked != (char*)self;  // src: GUESS (medium) (flag passed to vtable slot 0x20)
        // Vtable slot 0x20 is called with the flag, then the link is cleared.
        (*(void (**)(void*, bool))(*(char**)linked + 0x20))(linked, notSelf);
        self->linked = 0;
    }
}
