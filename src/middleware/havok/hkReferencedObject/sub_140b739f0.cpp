// name: SetReferencedObject_At0x30  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x30)
// sub_140b739f0: replace obj->+0x30 with new ref (sub_140aa26b0 on new, sub_140aa2770 on old).

namespace {
// Struct_140b739f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b739f0_a1 {
    unsigned char _pad_0[0x30];
    void* path;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b739f0_a1) == 0x38, "Struct_140b739f0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b739f0(Struct_140b739f0_a1* object /* src: GUESS (low) */, char* path /* src: GUESS (low) */) {
    if (path)
        hkReferencedObject_AddReference(path);
    RefObj* unk30 = (RefObj*)object->path;
    if (unk30)
        hkReferencedObject_RemoveReference(unk30);
    object->path = path;
}
