// name: hkXmlObjectReader::~hkXmlObjectReader  // src: HAVOK_SDK (between matched neighbours of the same object 0.696, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlObjectReader::~hkXmlObjectReader(void))
// sub_140ade770: if this->[+0x68] is non-null, release it via sub_140aa2770, then null the slot.

namespace {
// Struct_140ade770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ade770_a1 {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_140ade770_a1) == 0x70, "Struct_140ade770_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140ade770(Struct_140ade770_a1* a1) {
    RefObj* v2 = (RefObj*)a1->unk68;
    if (v2)
        hkReferencedObject_RemoveReference(v2);
    a1->unk68 = 0;
}
