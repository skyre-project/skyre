// name: BSPlatform_ReleaseChild  // src: GUESS (confidence: low) (calls vslot+0x20 on child with a self-ownership flag, then nulls the child pointer at +0x38)
// sub_140605040: if this->+0x38 is set, call its vslot+0x20 with (obj, obj!=this), then clear +0x38.

namespace {
// Struct_140605040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605040_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140605040_self) == 0x40, "Struct_140605040_self layout");
}
extern "C" long long sub_140605040(Struct_140605040_self* self) {
    long long ret;  // src: GUESS (low)
    char* child = (char*)self->callbackImpl;  // src: GUESS (medium)
    if (child) {
        // The bool argument is true when the child is not this object itself.
        ret = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callbackImpl = 0;
    }
    return ret;  // src: GUESS (low)
}
