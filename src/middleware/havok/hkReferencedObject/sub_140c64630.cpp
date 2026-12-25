// name: SetReferencedObject_At0x18_140c64630  // src: GUESS (confidence: medium) (adds a reference to the new Havok object, drops the old one and stores it at +0x18)
// Smart-pointer style slot assign at this+0x18: addref new (if non-null), release old (if non-null), store new.
#include "types/hkReferencedObject.h"

namespace {
// Struct_140c64630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c64630_self {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c64630_self) == 0x20, "Struct_140c64630_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140c64630(Struct_140c64630_self* self, hkReferencedObject* p) {
    if (p)
        p->AddReference();
    RefObj* v = (RefObj*)self->unk18;
    if (v)
        hkReferencedObject_RemoveReference(v);
    self->unk18 = p;
}
