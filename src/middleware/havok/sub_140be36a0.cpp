// name: hkRefMember_At10::release_140be36a0  // src: GUESS (confidence: medium) (drops the counted object at +0x10 and sets it to null)

namespace {
// Struct_140be36a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be36a0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140be36a0_a1) == 0x18, "Struct_140be36a0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
// Releases the ref-object at +0x10 (if any) and clears the slot.
extern "C" void sub_140be36a0(Struct_140be36a0_a1* self /* src: GUESS (high) */) {
    try {
        RefObj* v = (RefObj*)self->unk10;
        if (v)
            hkReferencedObject_RemoveReference(v);
    } catch (...) {
        throw;
    }
    self->unk10 = 0;
}
