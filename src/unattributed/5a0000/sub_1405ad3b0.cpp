// name: ReleaseReferencedObject  // src: GUESS (confidence: medium) (calls vfunc[4] on the object at +0x38 with a self-distinct flag, then nulls the slot)
// sub_1405ad3b0: if self->+0x38 is set, call its vfunc[4](obj, obj != self), then null the field.

namespace {
// Struct_1405ad3b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad3b0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ad3b0_self) == 0x40, "Struct_1405ad3b0_self layout");
}
extern "C" void sub_1405ad3b0(Struct_1405ad3b0_self* self) {
    void* obj = self->callable;  // src: GUESS (medium) (field at +0x38 holds a referenced object)
    if (obj) {
        bool isNotSelf = obj != (void*)self;  // src: GUESS (low) (flag passed to vfunc, true when distinct from self)
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, isNotSelf);
        self->callable = nullptr;  // clear the slot after the call
    }
}
