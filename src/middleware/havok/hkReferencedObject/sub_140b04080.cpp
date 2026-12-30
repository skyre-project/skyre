// name: hkbModifierGenerator::setGenerator  // src: GUESS (confidence: medium) (counted pointer at +0x50, generator of hkbModifierGenerator)
// sub_140b04080: swap refcounted pointer at obj+0x50 (addref new if non-null, release old if non-null, store new).

namespace {
// Struct_140b04080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04080_a1 {
    unsigned char _pad_0[0x50];
    char* gen;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140b04080_a1) == 0x58, "Struct_140b04080_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b04080(Struct_140b04080_a1* self, char* gen /* src: GUESS (medium) */) {
    char* unk50;
    if (gen)
        hkReferencedObject_AddReference(gen);
    unk50 = self->gen;
    if (unk50)
        hkReferencedObject_RemoveReference((RefObj*)unk50);
    self->gen = gen;
}
