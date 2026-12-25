// name: hkTree<hkRefPtr<hkXmlParser::Node> >::Node::~Node  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkTree<hkRefPtr<hkXmlParser::Node> >::Node::~Node(void))

namespace {
// Struct_140ade680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ade680_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ade680_self) == 0x20, "Struct_140ade680_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// Release the object held at this+0x18 (if any) and null the slot.
extern "C" void sub_140ade680(Struct_140ade680_self* self) {
    RefObj* v = (RefObj*)self->unk18;
    if (v)
        hkReferencedObject_RemoveReference(v);
    self->unk18 = 0;
}
