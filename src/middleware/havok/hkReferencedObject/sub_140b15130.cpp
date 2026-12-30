// name: hkpFirstPersonCharacter::setGun  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared hkpFirstPersonGun * hkpFirstPersonCharacter::setGun(hkpFirstPersonGun *))
// sub_140b15130: swap refcounted pointer at this+0xF8 (AddRef new if non-null, Release old if non-null).

namespace {
// Struct_140b15130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b15130_a1 {
    unsigned char _pad_0[0xF8];
    char* listener;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140b15130_a1) == 0x100, "Struct_140b15130_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b15130(Struct_140b15130_a1* self, char* listener) {
    if (listener)
        hkReferencedObject_AddReference(listener);
    char* unkF8 = self->listener;
    if (unkF8)
        hkReferencedObject_RemoveReference((RefObj*)unkF8);
    self->listener = listener;
}
