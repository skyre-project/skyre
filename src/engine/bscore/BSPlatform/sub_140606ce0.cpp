// name: ReleaseChild  // src: GUESS (confidence: low) (null-checks self+0x38, calls child virtual slot 0x20 with a flag, then nulls the field)
// sub_140606ce0: if self->child (+0x38) non-null, call child->vt[0x20](child, child!=self), then clear child.

namespace {
// Struct_140606ce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140606ce0_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140606ce0_self) == 0x40, "Struct_140606ce0_self layout");
}
extern "C" void sub_140606ce0(Struct_140606ce0_self* self) {
    void* child = self->callbackImpl;  // src: GUESS (medium)
    if (child) {
        bool notSelf = child != (void*)self;  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, notSelf);
        self->callbackImpl = nullptr;
    }
}
