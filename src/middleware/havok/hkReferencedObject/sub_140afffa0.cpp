// name: hkbCharacterSetup::setMirroredSkeleton  // src: GUESS (confidence: medium) (counted pointer at +0x48, mirroredSkeleton of hkbCharacterSetup)

namespace {
// Struct_140afffa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afffa0_self {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_140afffa0_self) == 0x50, "Struct_140afffa0_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140afffa0(Struct_140afffa0_self* self, char* val) {
    if (val)
        hkReferencedObject_AddReference(val);
    char* old = self->unk48;
    if (old)
        hkReferencedObject_RemoveReference((RefObj*)old);
    self->unk48 = val;
}
