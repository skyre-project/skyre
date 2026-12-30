// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (nulls self+0x38 after a virtual call on that child with a self-check flag; folder class unknown)
// sub_1405ad2f0: if (self->+0x38) { vfunc[0x20](p, p != self); self->+0x38 = 0; }

namespace {
// Struct_1405ad2f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad2f0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ad2f0_self) == 0x40, "Struct_1405ad2f0_self layout");
}
extern "C" void sub_1405ad2f0(Struct_1405ad2f0_self* self) {
    void* child = self->callable;  // src: GUESS (medium) (owned sub-object at +0x38)
    if (child) {
        bool isOtherObject = child != self;  // src: GUESS (medium) (passed as flag to virtual call)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, isOtherObject);
        self->callable = 0;
    }
}
