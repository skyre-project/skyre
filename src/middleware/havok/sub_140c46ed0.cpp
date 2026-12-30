// name: hkNamedVariantRef::~hkNamedVariantRef  // src: GUESS (confidence: medium) (drops the counted object at +8 and destroys the string at 0)
// sub_140c46ed0: if this->+8 is non-null, release it via sub_140aa2770, clear the slot, tail-call sub_140aa77d0.

namespace {
// Struct_140c46ed0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c46ed0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140c46ed0_a1) == 0x10, "Struct_140c46ed0_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" long long hkStringPtr_dtor(void* self);  // 140aa77d0

extern "C" long long sub_140c46ed0(Struct_140c46ed0_a1* str /* src: GUESS (medium) */) {
    void* v = str->unk08;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    str->unk08 = 0;
    return hkStringPtr_dtor(str);
}
