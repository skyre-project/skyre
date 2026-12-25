// name: BSTScatterTableDefaultKVStorage<BSFixedString,BSFixedString>::~BSTScatterTableDefaultKVStorage<BSFixedString,BSFixedString>  // src: FO4_PDB (order: between 14062a590 and 14062e600; same size, bytes alike, no other candidate close; FO4 size 31, here 31)
// sub_14062c3f0: calls sub_140eb1100 on (this+8), then tail-calls it on this.

// Opaque_14062c3f0_self: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry;
#include "types/_nested.h"

namespace {
// Struct_14062c3f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062c3f0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14062c3f0_self) == 0x10, "Struct_14062c3f0_self layout");
}
struct Opaque_14062c3f0_self;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_14062c3f0(Opaque_14062c3f0_self* self) {
    BSFixedString_Release(((Struct_14062c3f0_self*)self)->unk08);
    return BSFixedString_Release(self);
}
