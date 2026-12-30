// name: ReleaseChildObject  // src: GUESS (confidence: medium) (calls vfunc slot 4 on the object at +0x38 then nulls the slot; release pattern)
// sub_140605010: if this->+0x38 is non-null, call its vfunc[4](obj, obj != this) and clear the slot.

namespace {
// Struct_140605010_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605010_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605010_self) == 0x40, "Struct_140605010_self layout");
}
extern "C" void sub_140605010(Struct_140605010_self* self) {
    char* obj = (char*)self->callbackImpl;  // src: GUESS (medium) (child object held at +0x38)
    if (obj) {
        // vfunc slot 4 (+0x20); the bool is true when obj is not self
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)self);
        self->callbackImpl = 0;
    }
}
