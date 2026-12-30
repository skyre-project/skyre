// name: ReleaseChildObject  // src: GUESS (confidence: low) (calls child's vtable slot +0x20 as a deleter, then nulls the child pointer at +0x38)
// sub_140606d40: if this->child (+0x38) is set, call child->vfn[+0x20](child, child != this) and clear the slot.

namespace {
// Struct_140606d40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140606d40_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140606d40_self) == 0x40, "Struct_140606d40_self layout");
}
extern "C" void sub_140606d40(Struct_140606d40_self* self) {
    void* child = self->callbackImpl;  // src: GUESS (high)
    if (child) {
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != self);
        self->callbackImpl = 0;
    }
}
