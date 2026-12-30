// name: SetReferencedObject_At0x2C8  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x2C8)
// sub_1410661f0: replace object ref at self+0x2c8 (release old via sub_140aa2770, acquire new via sub_140aa26b0).

namespace {
// Struct_1410661f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410661f0_a1 {
    unsigned char _pad_0[0x2C8];
    char* ref;  // 2C8  src: GUESS (low)
};
static_assert(sizeof(Struct_1410661f0_a1) == 0x2D0, "Struct_1410661f0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_1410661f0(Struct_1410661f0_a1* object /* src: GUESS (low) */, char* newRef /* src: GUESS (high) */) {
    if (newRef)
        hkReferencedObject_AddReference(newRef);
    char* v = object->ref;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    object->ref = newRef;
}
