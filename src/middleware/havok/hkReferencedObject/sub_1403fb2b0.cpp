// name: SetReferencedObject_At0x28  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x28)
// sub_1403fb2b0: swap the ref-counted pointer at self+0x28 (AddRef new if non-null, Release old if non-null, store new).

namespace {
// Struct_1403fb2b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fb2b0_self {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1403fb2b0_self) == 0x30, "Struct_1403fb2b0_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_1403fb2b0(Struct_1403fb2b0_self* self, char* p) {
    if (p)
        hkReferencedObject_AddReference(p);
    char* old = self->unk28;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    self->unk28 = p;
}
