// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (clears +0x38 child after a virtual call on it; folder class unknown)
// sub_140577c50: if (self->+0x38) { vcall[+0x20](obj, obj != self); self->+0x38 = 0; }

namespace {
// Struct_140577c50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577c50_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140577c50_self) == 0x40, "Struct_140577c50_self layout");
}
extern "C" void sub_140577c50(Struct_140577c50_self* self /* src: GUESS (medium) (object whose +0x38 slot is released) */) {
    char* child = (char*)self->callable;  // src: GUESS (low) (owned object at +0x38)
    if (child) {
        // Virtual slot 0x20 (slot 4) on the child; the bool says whether it is not self.
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callable = 0;
    }
}
