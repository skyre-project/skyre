// name: ReleaseHavokRefObject  // src: GUESS (confidence: low) (nulls self+8 after calling hkReferencedObject::RemoveReference on it; owning class unclear)
// sub_140be37b0: if (self->+8) sub_140aa2770(self->+8); self->+8 = 0;

namespace {
// Struct_140be37b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be37b0_self {
    unsigned char _pad_0[0x8];
    void* ref;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140be37b0_self) == 0x10, "Struct_140be37b0_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140be37b0(Struct_140be37b0_self* self /* src: GUESS (high) */) noexcept {
    try {
        RefObj* ref = (RefObj*)self->ref;  // src: GUESS (medium)
        if (ref)
            hkReferencedObject_RemoveReference(ref);  // hkReferencedObject::RemoveReference
        self->ref = 0;
    } catch (...) {
        throw;
    }
}
