// name: hkbEventProperty::~hkbEventProperty_140add360  // src: GUESS (confidence: medium) (drops the counted payload at +8 and sets it to null)
// sub_140add360: if this->+8 is non-null, release it via sub_140aa2770, then null the slot.

namespace {
// Struct_140add360_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140add360_p {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140add360_p) == 0x10, "Struct_140add360_p layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140add360(Struct_140add360_p* p) {
    RefObj* v = (RefObj*)p->unk08;
    if (v)
        hkReferencedObject_RemoveReference(v);
    p->unk08 = 0;
}
