// name: ReleaseHeldObject  // src: GUESS (confidence: low) (clears the pointer at +0x38 after a virtual call on it, so it releases a held child)
// sub_14060fb90: if this->+0x38 is set, call its vslot 4 with (obj, obj != this), then clear +0x38.

namespace {
// Struct_14060fb90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060fb90_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060fb90_self) == 0x40, "Struct_14060fb90_self layout");
}
extern "C" void sub_14060fb90(Struct_14060fb90_self* self) {
    char* child = (char*)self->callable;  // src: GUESS (low) (object held at +0x38)
    if (child) {
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callable = 0;
    }
}
