// name: hkbEventProperty::~hkbEventProperty_140adf1d0  // src: GUESS (confidence: medium) (drops the counted payload at +8 and sets it to null)

namespace {
// Struct_140adf1d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140adf1d0_p {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140adf1d0_p) == 0x10, "Struct_140adf1d0_p layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140adf1d0(Struct_140adf1d0_p* p) {
    RefObj* obj = (RefObj*)p->unk08;
    if (obj)
        hkReferencedObject_RemoveReference(obj);
    p->unk08 = 0;
}
