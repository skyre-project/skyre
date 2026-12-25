// name: SetReferencedObject_At0x2C0  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x2C0)

namespace {
// Struct_141066180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141066180_self {
    unsigned char _pad_0[0x2C0];
    void* unk2C0;  // 2C0
};
static_assert(sizeof(Struct_141066180_self) == 0x2C8, "Struct_141066180_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_141066180(Struct_141066180_self* self, char* val) {
    if (val)
        hkReferencedObject_AddReference(val);
    RefObj* old = (RefObj*)self->unk2C0;
    if (old)
        hkReferencedObject_RemoveReference(old);
    self->unk2C0 = val;
}
