// name: SetReferencedObject_At0x18  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x18)
// sub_140b79be0: if a2 non-null call sub_140aa26b0(a2); release old *(a1+0x18) via sub_140aa2770; store a2 into a1+0x18.

namespace {
// Struct_140b79be0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b79be0_a1 {
    unsigned char _pad_0[0x18];
    char* ref;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b79be0_a1) == 0x20, "Struct_140b79be0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b79be0(Struct_140b79be0_a1* object /* src: GUESS (low) */, char* newRef /* src: GUESS (medium) */) {
    if (newRef)
        hkReferencedObject_AddReference(newRef);
    char* v = object->ref;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    object->ref = newRef;
}
