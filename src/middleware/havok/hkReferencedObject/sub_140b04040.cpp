// name: hkbModifierGenerator::setModifier  // src: GUESS (confidence: medium) (counted pointer at +0x48, modifier of hkbModifierGenerator)
// sub_140b04040: swap ref-counted pointer at this+0x48 (AddRef new, Release old, store new)

namespace {
// Struct_140b04040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04040_self {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140b04040_self) == 0x50, "Struct_140b04040_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b04040(Struct_140b04040_self* self, RefObj* v) {
    if (v)
        hkReferencedObject_AddReference((char*)v);
    RefObj* old = (RefObj*)self->unk48;
    if (old)
        hkReferencedObject_RemoveReference(old);
    self->unk48 = v;
}
