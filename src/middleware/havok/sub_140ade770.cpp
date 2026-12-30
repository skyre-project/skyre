// name: hkXmlObjectReader::~hkXmlObjectReader  // src: HAVOK_SDK (between matched neighbours of the same object 0.696, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlObjectReader::~hkXmlObjectReader(void))
// sub_140ade770: if this->[+0x68] is non-null, release it via sub_140aa2770, then null the slot.

namespace {
// Struct_140ade770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ade770_a1 {
    unsigned char _pad_0[0x68];
    void* ref;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140ade770_a1) == 0x70, "Struct_140ade770_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140ade770(Struct_140ade770_a1* self /* src: GUESS (high) */) {
    RefObj* ref = (RefObj*)self->ref;
    if (ref)
        hkReferencedObject_RemoveReference(ref);
    self->ref = 0;
}
