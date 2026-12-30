// name: BSScatterTableEntry::BSScatterTableEntry  // src: GUESS (confidence: medium) (constructor-style init copies a sub-object and three ints, stores b at +0x20; caller is BSScatterTab)
// sub_140bd9e90 -- ctor: base init from c, copy-construct sub-object from d, copy three ints, store b at +0x20.
#include "types/Struct_140bd6030.h"
#include "skd_ints.h"

// Opaque_140bd9e90_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd9e90_base;

namespace {
// Struct_140bd9e90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9e90_self {
    unsigned char _pad_0[0x8];
    unsigned char secondName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_140bd9e90_self) == 0x28, "Struct_140bd9e90_self layout");
}
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void sub_140bd9e90(Struct_140bd9e90_self* self, u64 b /* src: GUESS (low) */, Opaque_140bd9e90_base* base /* src: GUESS (low) */, Struct_140bd6030* src /* src: GUESS (low) */) {
    // base init, then copy-construct the sub-object at +0x8 from src
    BSFixedString_ctor_b1040(self, base);
    BSFixedString_ctor_b1040(&self->secondName, src);
    self->unk10 = src->unk08;
    self->unk14 = src->unk0C;
    self->unk18 = src->unk10;
    self->unk20 = b;
}
