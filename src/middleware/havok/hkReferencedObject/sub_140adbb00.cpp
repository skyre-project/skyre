// name: hkbBindable::setVariableBindingSet  // src: GUESS (confidence: medium) (counted pointer at +0x10, variableBindingSet of hkbBindable)
// sub_140adbb00: swap refcounted pointer at obj+0x10 (AddRef new if non-null, Release old if non-null, store new).

namespace {
// Struct_140adbb00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140adbb00_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140adbb00_a1) == 0x18, "Struct_140adbb00_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140adbb00(Struct_140adbb00_a1* self /* src: GUESS (medium) */, char* object /* src: GUESS (low) */) {
    if (object)
        hkReferencedObject_AddReference(object);
    RefObj* unk10 = (RefObj*)self->unk10;
    if (unk10)
        hkReferencedObject_RemoveReference(unk10);
    self->unk10 = object;
}
