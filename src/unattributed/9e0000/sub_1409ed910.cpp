// name: TESObjectREFR_DestroyMemberThenFree  // src: GUESS (confidence: low) (calls a helper on the self+8 subobject, then tail-jumps a second helper on self; looks like member c)
// sub_1409ed910: calls sub_140eb1100(a1+8), then tail-jumps sub_141496cd0(a1).

// Opaque_1409ed910_self: an object the code only passes on; src: SHAPE (class not known)
#include "types/_nested.h"

namespace {
// Struct_1409ed910_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ed910_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ed910_self) == 0x10, "Struct_1409ed910_self layout");
}
struct Opaque_1409ed910_self;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0

extern "C" void sub_1409ed910(Opaque_1409ed910_self* self /* src: GUESS (medium) */) {
    BSFixedString_Release(((Struct_1409ed910_self*)self)->unk08);
    BSScript_IFunctionArguments_dtor(self);
}
