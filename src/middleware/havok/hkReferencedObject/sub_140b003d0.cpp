// name: hkbNamedEventPayload_SetRefAt20  // src: GUESS (confidence: low) (counted pointer at +0x20)
// sub_140b003d0: swap owned ref at obj+0x20 (AddRef new if non-null, Release old if non-null, store new)

namespace {
// Struct_140b003d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b003d0_a1 {
    unsigned char _pad_0[0x20];
    char* ref;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140b003d0_a1) == 0x28, "Struct_140b003d0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b003d0(Struct_140b003d0_a1* payload /* src: GUESS (medium) */, char* newRef /* src: GUESS (medium) */) {
    char* unk20;
    if (newRef)
        hkReferencedObject_AddReference(newRef);
    unk20 = payload->ref;
    if (unk20)
        hkReferencedObject_RemoveReference((RefObj*)unk20);
    payload->ref = newRef;
}
