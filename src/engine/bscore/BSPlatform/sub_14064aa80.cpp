// name: BSPlatform_ReleaseChild  // src: GUESS (confidence: low) (calls vtable slot 0x20 with a delete-style flag on child, then nulls self+0x38)
// Releases child at this+0x38 via vtable slot 0x20 (dl = child != this), then clears the slot.

namespace {
// Struct_14064aa80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064aa80_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064aa80_self) == 0x40, "Struct_14064aa80_self layout");
}
extern "C" void sub_14064aa80(Struct_14064aa80_self* self) {
    void* child = self->callbackImpl;  // src: GUESS (high)
    if (child) {
        bool isNotSelf = child != self;  // src: GUESS (high)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, isNotSelf);
        self->callbackImpl = 0;
    }
}
