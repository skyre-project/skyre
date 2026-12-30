// name: BSPlatform_ReleaseOwner  // src: GUESS (confidence: low) (calls owner's virtual slot 0x20 with a not-self flag, then nulls +0x38; name is a guess)
// sub_14064ab10: if this->owner (+0x38) is non-null, call owner->vfunc[0x20](owner, owner != this), then clear +0x38.

namespace {
// Struct_14064ab10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064ab10_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064ab10_self) == 0x40, "Struct_14064ab10_self layout");
}
extern "C" void sub_14064ab10(Struct_14064ab10_self* self) {
    char* owner = (char*)self->callbackImpl;  // src: GUESS (medium)
    if (owner) {
        // Virtual slot 0x20 takes a flag that is true when the owner is not this object itself.
        (*(void (**)(void*, bool))(*(char**)owner + 0x20))(owner, owner != (char*)self);
        self->callbackImpl = 0;
    }
}
