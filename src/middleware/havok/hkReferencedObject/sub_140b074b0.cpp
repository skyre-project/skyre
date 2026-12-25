// name: hkbModifierWrapper::setModifier  // src: GUESS (confidence: medium) (counted pointer at +0x50, modifier of hkbModifierWrapper)
// sub_140b074b0: replace the ref-counted pointer at this+0x50 with a2 (addref new, release old).

namespace {
// Struct_140b074b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b074b0_self {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140b074b0_self) == 0x58, "Struct_140b074b0_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b074b0(Struct_140b074b0_self* self, char* obj) {
    if (obj)
        hkReferencedObject_AddReference(obj);
    RefObj* old = (RefObj*)self->unk50;
    if (old)
        hkReferencedObject_RemoveReference(old);
    self->unk50 = obj;
}
