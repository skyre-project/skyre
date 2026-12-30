// ControlMap__LinkedMapping: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ControlMap__LinkedMapping.h
#include "types/ControlMap__LinkedMapping.h"
#include "types/_nested.h"
// sub_140cf2780: calls sub_140eb1100(p+0x18), then tail-calls sub_140eb1100(p).
// Opaque_140cf2780_self: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry;
namespace {
// Struct_140cf2780_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf2780_self {
    unsigned char _pad_0[0x18];
    unsigned char linkedName[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cf2780_self) == 0x20, "Struct_140cf2780_self layout");
}
struct Opaque_140cf2780_self;
extern "C" void BSFixedString_Release(void* str);

// sub_140cf2780  name: ControlMap::LinkedMapping::~LinkedMapping  // src: FO4_PDB (order: between 140cef980 and 140cf2a40; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// sub_140cf2780: calls sub_140eb1100(p+0x18), then tail-calls sub_140eb1100(p).
void ControlMap__LinkedMapping::Destruct_140cf2780() {
    SKD_FN(140cf2780);
    Opaque_140cf2780_self* self /* src: GUESS (low) */ = (Opaque_140cf2780_self*)this;
    BSFixedString_Release(((Struct_140cf2780_self*)self)->linkedName);
    BSFixedString_Release(self);
}
