// name: ReleaseHeldObject  // src: GUESS (confidence: low) (clears +0x38 slot after virtual call at vtable+0x20 on held child; owner class unknown)
// sub_1406110f0: if (this->+0x38) { r = vfn[+0x20](obj, obj != this); this->+0x38 = 0; return r; }

namespace {
// Struct_1406110f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406110f0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406110f0_self) == 0x40, "Struct_1406110f0_self layout");
}
extern "C" long long sub_1406110f0(Struct_1406110f0_self* self) {
    char* child = (char*)self->callable;  // src: GUESS (medium) (object held at +0x38)
    long long status;  // src: GUESS (low) (vtable call return value)
    if (child) {
        // vtable slot 0x20 is called with a flag telling it whether the held object differs from self
        status = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callable = 0;
    }
    return status;  // src: GUESS (low)
}
