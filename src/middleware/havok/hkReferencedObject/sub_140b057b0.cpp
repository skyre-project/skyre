// name: hkbAttachmentModifier::setAttachmentSetup  // src: GUESS (confidence: low) (counted pointer at +0x90 of hkbAttachmentModifier)
// sub_140b057b0: replace this->+0x90 with a2 (AddRef new if non-null, Release old if non-null).

namespace {
// Struct_140b057b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b057b0_a1 {
    unsigned char _pad_0[0x90];
    void* setup;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140b057b0_a1) == 0x98, "Struct_140b057b0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b057b0(Struct_140b057b0_a1* self, char* setup /* src: GUESS (medium) */) {
    if (setup)
        hkReferencedObject_AddReference(setup);
    RefObj* v = (RefObj*)self->setup;
    if (v)
        hkReferencedObject_RemoveReference(v);
    self->setup = setup;
}
