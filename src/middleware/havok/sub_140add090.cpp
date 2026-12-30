// name: hkRefMember_At10::release_140add090  // src: GUESS (confidence: medium) (drops the counted object at +0x10 and sets it to null)
// sub_140add090: if this->+0x10 is non-null, call sub_140aa2770 on it, then null the slot.

namespace {
// Struct_140add090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140add090_a1 {
    unsigned char _pad_0[0x10];
    void* ref;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140add090_a1) == 0x18, "Struct_140add090_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140add090(Struct_140add090_a1* self /* src: GUESS (high) */) {
    void* ref = self->ref;
    if (ref)
        hkReferencedObject_RemoveReference((RefObj*)ref);
    self->ref = 0;
}
