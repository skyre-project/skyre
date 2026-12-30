// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (nulls field +0x38 after calling its vslot 4 with a self-check flag; owner class unknown)
// sub_140577c20: if this->+0x38 is non-null, call its vslot 4 with (obj, obj != this), then null the field.

namespace {
// Struct_140577c20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577c20_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140577c20_self) == 0x40, "Struct_140577c20_self layout");
}
extern "C" void sub_140577c20(Struct_140577c20_self* self /* src: GUESS (medium) */) {
    char* child = (char*)self->callable;  // src: GUESS (medium)
    if (child) {
        bool notSelf = child != (char*)self;  // src: GUESS (low)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, notSelf);
        self->callable = 0;
    }
}
