// name: SetReferencedObject_At0x30_140b76210  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x30)

namespace {
// Struct_140b76210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b76210_self {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_140b76210_self) == 0x38, "Struct_140b76210_self layout");
}
struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b76210(Struct_140b76210_self* self, char* val) {
    if (val)
        hkReferencedObject_AddReference(val);
    char* old = self->unk30;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    self->unk30 = val;
}
