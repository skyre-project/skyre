// name: hkbGeneratorTransitionEffect::setTransitionGenerator  // src: GUESS (confidence: medium) (counted pointer at +0x50, transitionGenerator of hkbGeneratorTransitionEffect)

namespace {
// Struct_140b1c850_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1c850_a1 {
    unsigned char _pad_0[0x50];
    void* transitionGen;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140b1c850_a1) == 0x58, "Struct_140b1c850_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b1c850(Struct_140b1c850_a1* self, RefObj* transitionGen /* src: GUESS (medium) */) {
    RefObj* unk50;
    if (transitionGen)
        hkReferencedObject_AddReference((char*)transitionGen);
    unk50 = (RefObj*)self->transitionGen;
    if (unk50)
        hkReferencedObject_RemoveReference(unk50);
    self->transitionGen = transitionGen;
}
