// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (nulls self+0x38 after calling child's virtual slot 4 with a delete-style flag child != self)
// sub_1405ad2c0: if (self->+0x38) { vcall[+0x20](obj, obj != self); self->+0x38 = 0; }

namespace {
// Struct_1405ad2c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad2c0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ad2c0_self) == 0x40, "Struct_1405ad2c0_self layout");
}
extern "C" void sub_1405ad2c0(Struct_1405ad2c0_self* self) {
    // self+0x38 holds a child object; detach it and call its virtual slot 4
    char* child = (char*)self->callable;  // src: GUESS (medium)
    if (child) {
        // slot 4 takes a flag that is true when child is not self
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callable = 0;
    }
}
