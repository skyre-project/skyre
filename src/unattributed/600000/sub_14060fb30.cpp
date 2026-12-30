// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (clears owned pointer at +0x38 after virtual slot 0x20 call on child; flag child!=self suggests a dis)
// sub_14060fb30: if self->+0x38 is non-null, call its vslot 0x20 with (child, child != self), then clear +0x38.

namespace {
// Struct_14060fb30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060fb30_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060fb30_self) == 0x40, "Struct_14060fb30_self layout");
}
extern "C" long long sub_14060fb30(Struct_14060fb30_self* self) {
    char* child = (char*)self->callable;  // src: GUESS (medium)
    long long callResult;  // src: GUESS (medium)
    if (child) {
        // child is called with a flag telling whether it is a separate object from self
        callResult = (*(long long (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)self);
        self->callable = 0;
    }
    return callResult;  // src: GUESS (low)
}
