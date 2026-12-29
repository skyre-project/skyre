// name: bhkRefObject::SetWrappedFlag4000  // src: GUESS (confidence: low) (sets or clears bit 0x4000 in the flags at referencedObject+0x20+0x2C, then forwards to a setter)
// Updates bit 14 (0x4000) of the sub-object flags at +0x4C on *(this + 0x10) and forwards to sub_14066cea0.
#include "types/bhkRefObject.h"

namespace {
// Struct_141048340_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048340_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141048340_p) == 0x28, "Struct_141048340_p layout");
}

namespace {
// Struct_141048340_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141048340_sub {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_141048340_sub) == 0x30, "Struct_141048340_sub layout");
}
extern "C" void bhkWorldObject_SetCollisionFilter(bhkRefObject* a, int v);  // 14066cea0

extern "C" void sub_141048340(bhkRefObject* self, bool clearBit) {
    Struct_141048340_p* p = (Struct_141048340_p*)self->referencedObject;
    Struct_141048340_sub* sub = (Struct_141048340_sub*)(p ? (char*)&p->unk20 : nullptr);
    unsigned int flags = (p && sub) ? sub->unk2C : 0;
    unsigned int v = clearBit ? (flags & ~0x4000u) : (flags | 0x4000u);
    bhkWorldObject_SetCollisionFilter(self, v);
}
