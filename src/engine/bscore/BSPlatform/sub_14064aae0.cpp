// name: BSPlatform::ReleaseHeldObject  // src: GUESS (confidence: low) (clears held object at +0x38 after virtual 0x20 call with a self-differs flag)
// sub_14064aae0: if (this->+0x38) { r = p->vfn[0x20](p, p != this); this->+0x38 = 0; } return r;

namespace {
// Struct_14064aae0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064aae0_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064aae0_self) == 0x40, "Struct_14064aae0_self layout");
}
extern "C" long long sub_14064aae0(Struct_14064aae0_self* self) {
    char* child = (char*)self->callbackImpl;  // src: GUESS (medium) (object held at +0x38)
    long long result;  // src: GUESS (low) (return value of the virtual call)
    if (child) {
        // vfn 0x20 gets a flag that is true when the held object differs from self
        result = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callbackImpl = 0;
    }
    return result;
}
