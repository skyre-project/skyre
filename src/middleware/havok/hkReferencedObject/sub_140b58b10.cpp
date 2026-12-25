// name: SetReferencedObject_At0x78  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x78)
// sub_140b58b10: swap RefObj* at this+0x78 (addref new if non-null, release old if non-null).

namespace {
// Struct_140b58b10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b58b10_self {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_140b58b10_self) == 0x80, "Struct_140b58b10_self layout");
}
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b58b10(Struct_140b58b10_self* self, char* obj) {
    if (obj)
        hkReferencedObject_AddReference(obj);
    RefObj* old = (RefObj*)self->unk78;
    if (old)
        hkReferencedObject_RemoveReference(old);
    self->unk78 = obj;
}
