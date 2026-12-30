// name: ReleaseOwnedChild  // src: GUESS (confidence: low) (calls vtable slot 0x20 on the object at +0x38 with a self-check flag, then nulls that field)
// Calls vfunc+0x20 on the object at this+0x38 (passing obj!=this), then clears this+0x38.

namespace {
// Struct_1405757d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405757d0_self {
    unsigned char _pad_0[0x38];
    void* ownedChild;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1405757d0_self) == 0x40, "Struct_1405757d0_self layout");
}
extern "C" long long sub_1405757d0(Struct_1405757d0_self* self) {
    void* ownedChild = self->ownedChild;  // src: GUESS (medium) object held at +0x38
    long long vfuncResult = 0;  // src: GUESS (medium) return value of the virtual call
    if (ownedChild) {
        // Vtable slot 0x20 is called with a flag saying the child is not self.
        vfuncResult = (*(long long (**)(void*, bool))(*(char**)ownedChild + 0x20))(ownedChild, ownedChild != self);
        self->ownedChild = 0;
    }
    return vfuncResult;  // src: GUESS (low)
}
