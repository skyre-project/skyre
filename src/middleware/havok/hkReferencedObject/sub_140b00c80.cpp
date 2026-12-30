// name: hkbCharacterData::setStringData  // src: GUESS (confidence: medium) (counted pointer at +0x98, stringData of hkbCharacterData)
// Swap the object pointer at self+0x98: AddRef-style call on new value, release old value, store new.

namespace {
// Struct_140b00c80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b00c80_self {
    unsigned char _pad_0[0x98];
    void* ref;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140b00c80_self) == 0xA0, "Struct_140b00c80_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140b00c80(Struct_140b00c80_self* self, char* newRef /* src: GUESS (medium) */) {
    if (newRef)
        hkReferencedObject_AddReference(newRef);
    RefObj* v = (RefObj*)self->ref;
    if (v)
        hkReferencedObject_RemoveReference(v);
    self->ref = newRef;
}
