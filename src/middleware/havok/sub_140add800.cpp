// name: hkRefMember_At10::release_140add800  // src: GUESS (confidence: medium) (drops the counted object at +0x10 and sets it to null)
// sub_140add800: if (self->+0x10) release it via sub_140aa2770; then self->+0x10 = 0

namespace {
// Struct_140add800_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140add800_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140add800_self) == 0x18, "Struct_140add800_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140add800(Struct_140add800_self* self) {
    RefObj* v = (RefObj*)self->unk10;
    if (v)
        hkReferencedObject_RemoveReference(v);
    self->unk10 = 0;
}
