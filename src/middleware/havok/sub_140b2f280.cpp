// name: hkTwoStringPtrsAndRef::~hkTwoStringPtrsAndRef  // src: GUESS (confidence: high) (drops the counted object at +0x10 and destroys the strings at +8 and 0)
// sub_140b2f280: release member at +0x10 (if set, via sub_140aa2770), clear it, then run sub_140aa77d0 on +0x8 and tail-call it on self.

namespace {
// Struct_140b2f280_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2f280_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140b2f280_self) == 0x18, "Struct_140b2f280_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" long long hkStringPtr_dtor(void* self);  // 140aa77d0

extern "C" long long sub_140b2f280(Struct_140b2f280_self* self) {
    void* v = self->unk10;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    self->unk10 = 0;
    hkStringPtr_dtor(&self->unk08);
    return hkStringPtr_dtor(self);
}
