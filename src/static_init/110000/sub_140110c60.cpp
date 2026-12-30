// name: ReleaseChildSlot  // src: GUESS (confidence: low) (clears self+0x38 after a virtual call on child, with a self-check flag; shape only)
// sub_140110c60: if this->child (+0x38) is set, call child->vfn[0x20](child, child!=this) and clear the slot.

namespace {
// Struct_140110c60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110c60_self {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140110c60_self) == 0x40, "Struct_140110c60_self layout");
}
extern "C" void sub_140110c60(Struct_140110c60_self* self) {
    char* child = self->target;
    if (child) {
        bool f = child != (char*)self;
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, f);
        self->target = 0;
    }
}
