// name: ReleaseHavokRefObject  // src: GUESS (confidence: low) (releases the ref-counted object at +0x10 via RemoveReference, then nulls the field)
// sub_14054ce20: if (this->+0x10) sub_140aa2770(it); this->+0x10 = 0;

namespace {
// Struct_14054ce20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054ce20_self {
    unsigned char _pad_0[0x10];
    void* havokObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14054ce20_self) == 0x18, "Struct_14054ce20_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_14054ce20(Struct_14054ce20_self* self) {
    try {
        RefObj* refObj = (RefObj*)self->havokObject;  // src: GUESS (medium) (passed to hkReferencedObject::RemoveReference)
        if (refObj)
            hkReferencedObject_RemoveReference(refObj);
    } catch (...) {
        throw;
    }
    self->havokObject = 0;
}
