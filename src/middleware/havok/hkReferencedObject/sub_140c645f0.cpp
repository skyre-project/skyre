// name: SetReferencedObject_At0x10  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x10)

namespace {
// Struct_140c645f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c645f0_self {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c645f0_self) == 0x18, "Struct_140c645f0_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140c645f0(Struct_140c645f0_self* self, char* obj) {
    if (obj)
        hkReferencedObject_AddReference(obj);
    char* old = self->unk10;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    self->unk10 = obj;
}
