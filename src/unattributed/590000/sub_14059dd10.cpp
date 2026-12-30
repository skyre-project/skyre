// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (calls vslot 0x20 on the object at +0x38 with a self-comparison flag, then nulls the pointer; owner c)
// sub_14059dd10: if this->+0x38 is set, call its vslot 0x20 with (obj, obj != this), then clear +0x38.

namespace {
// Struct_14059dd10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059dd10_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059dd10_self) == 0x40, "Struct_14059dd10_self layout");
}
extern "C" void sub_14059dd10(Struct_14059dd10_self* self) {
    char* child = (char*)self->callable;  // src: GUESS (medium)
    if (child) {
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callable = 0;
    }
}
