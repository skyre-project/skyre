// name: Unattributed_ResetMemberPair  // src: GUESS (confidence: low) (calls the same helper on self+8 then on self, returning the second result; no class or string contex)
// sub_1407a1ed0: calls sub_140eb1100(a1+8), then tail-calls sub_140eb1100(a1).

// Opaque_1407a1ed0_self: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry;
#include "types/_nested.h"

namespace {
// Struct_1407a1ed0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a1ed0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407a1ed0_self) == 0x10, "Struct_1407a1ed0_self layout");
}
struct Opaque_1407a1ed0_self;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_1407a1ed0(Opaque_1407a1ed0_self* self /* src: GUESS (medium) */) {
    BSFixedString_Release(((Struct_1407a1ed0_self*)self)->unk08);
    return ((void* (*)(void*))BSFixedString_Release)(self);
}
