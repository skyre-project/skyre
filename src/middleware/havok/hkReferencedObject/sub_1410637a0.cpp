// name: SetReferencedObject_At0x48  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x48)

namespace {
// Struct_1410637a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410637a0_a1 {
    unsigned char _pad_0[0x48];
    char* ref;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1410637a0_a1) == 0x50, "Struct_1410637a0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_1410637a0(Struct_1410637a0_a1* object /* src: GUESS (low) */, char* newRef /* src: GUESS (high) */) {
    if (newRef)
        hkReferencedObject_AddReference(newRef);
    char* unk48 = object->ref;
    if (unk48)
        hkReferencedObject_RemoveReference((RefObj*)unk48);
    object->ref = newRef;
}
