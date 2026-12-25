// name: ~Unattributed_380000  // src: GUESS (confidence: low) (tears down member at this+8 then this via same helper, destructor-like chain)
// sub_140383e90: calls sub_140eb1100(this+8), then tail-calls sub_140eb1100(this).

// Opaque_140383e90_self: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry;
#include "types/_nested.h"

namespace {
// Struct_140383e90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140383e90_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140383e90_self) == 0x10, "Struct_140383e90_self layout");
}
struct Opaque_140383e90_self;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_140383e90(Opaque_140383e90_self* self /* src: GUESS (medium) */) {
    ((void* (*)(void*))BSFixedString_Release)(((Struct_140383e90_self*)self)->unk08);
    return ((void* (*)(void*))BSFixedString_Release)(self);
}
