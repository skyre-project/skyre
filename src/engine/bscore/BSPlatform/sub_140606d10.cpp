// name: ReleaseChild  // src: GUESS (confidence: low) (nulls self+0x38 after a virtual call on that child, passing a self-comparison flag)
// sub_140606d10: if (self->+0x38) { r = vfn[+0x20](p, p != self); self->+0x38 = 0; } return r;

namespace {
// Struct_140606d10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140606d10_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140606d10_self) == 0x40, "Struct_140606d10_self layout");
}
extern "C" long long sub_140606d10(Struct_140606d10_self* self) {
    long long result;  // src: GUESS (low)
    char* child = (char*)self->callbackImpl;  // src: GUESS (medium)
    if (child) {
        bool isNotSelf = (child != (char*)self);  // src: GUESS (medium)
        // virtual call on the child gets whether it is a different object than self
        result = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, isNotSelf);
        self->callbackImpl = 0;
    }
    return result;
}
