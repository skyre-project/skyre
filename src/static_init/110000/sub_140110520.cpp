// name: ResetOwnedSubobject  // src: GUESS (confidence: low) (calls vfunc 0x20 on member at +0x38 with a self-embedded flag, then nulls the pointer)
// sub_140110520: if (self->+0x38) { r = vfunc20(p, p != self); self->+0x38 = 0; } return r;

namespace {
// Struct_140110520_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110520_self {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140110520_self) == 0x40, "Struct_140110520_self layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140110520(Struct_140110520_self* self) {
    char* heldItem = self->target;
    long long result;
    if (heldItem) {
        result = (*(long long (**)(void*, bool))(*(char**)heldItem + 0x20))(heldItem, heldItem != (char*)self);
        self->target = 0;
    }
    return result;
}
