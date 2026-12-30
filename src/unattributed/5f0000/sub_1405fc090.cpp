// name: ReleaseHeldObject  // src: GUESS (confidence: low) (nulls self+0x38 after calling vslot+0x20 on it; no callers or strings to pin the role)
// sub_1405fc090: if self->+0x38 is non-null, call its vslot+0x20 with (obj, obj != self), then clear +0x38.

namespace {
// Struct_1405fc090_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc090_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fc090_self) == 0x40, "Struct_1405fc090_self layout");
}
extern "C" void sub_1405fc090(Struct_1405fc090_self* self) {
    char* obj = (char*)self->callable;  // src: GUESS (medium)
    if (obj) {
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)self);
        self->callable = 0;
    }
}
