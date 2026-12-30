// name: ReleaseHeldObject  // src: GUESS (confidence: low) (clears member at +0x38 after virtual call slot 4 with a self-ownership flag)
// sub_1405ff370: if (this->+0x38) { ((vfn+0x20))(obj, obj != this); this->+0x38 = 0; }

namespace {
// Struct_1405ff370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ff370_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ff370_self) == 0x40, "Struct_1405ff370_self layout");
}
extern "C" void sub_1405ff370(Struct_1405ff370_self* self) {
    void* obj = self->callable;  // src: GUESS (medium) (held child object at +0x38)
    if (obj) {
        // vtable slot 4 (+0x20); second arg is true when obj is not self
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != self);
        self->callable = 0;
    }
}
