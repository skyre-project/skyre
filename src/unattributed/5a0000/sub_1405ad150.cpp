// name: ReleaseNotifyTarget  // src: GUESS (confidence: low) (nulls field +0x38 after a virtual call on it; the flag passed is target != self)
// sub_1405ad150: if this->+0x38 is non-null, call its vslot[4](obj, obj != this), then null the field.

namespace {
// Struct_1405ad150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad150_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ad150_self) == 0x40, "Struct_1405ad150_self layout");
}
extern "C" void sub_1405ad150(Struct_1405ad150_self* self /* src: GUESS (medium) */) {
    char* target = (char*)self->callable;  // src: GUESS (medium) field at +0x38 holds the object to notify
    if (target) {
        bool notSelf = (target != (char*)self);  // src: GUESS (medium) flag passed to the virtual call
        (*(void (**)(void*, bool))(*(char**)target + 0x20))(target, notSelf);  // vslot[4]
        self->callable = 0;  // clear the field after the call
    }
}
