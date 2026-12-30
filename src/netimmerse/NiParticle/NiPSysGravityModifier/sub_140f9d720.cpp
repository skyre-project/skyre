// name: NiPSysGravityModifier::ForwardSubModifierCall  // src: GUESS (confidence: low) (forwards to subobject at +0x2a0 via vtable +0x18, accumulates result into sub+8)
// sub_140f9d720: forwards a call via obj->fn(+0x18) with count 4 and flag 1, accumulates result into obj+8.
#include "types/NiPSysGravityModifier.h"

namespace {
// Struct_140f9d720_sub_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9d720_sub_2 {
    unsigned char _pad_0[0x18];
    unsigned char writeFn[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9d720_sub_2) == 0x20, "Struct_140f9d720_sub_2 layout");
}

namespace {
// Struct_140f9d720_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9d720_self {
    unsigned char _pad_0[0x2A0];
    char* outStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9d720_self) == 0x2A8, "Struct_140f9d720_self layout");
}

namespace {
// Struct_140f9d720_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9d720_sub {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9d720_sub) == 0xC, "Struct_140f9d720_sub layout");
}

// Opaque_140f9d720_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f9d720_arg2;

extern "C" int sub_140f9d720(NiPSysGravityModifier* self /* src: GUESS (high) */, Opaque_140f9d720_arg2* arg2 /* src: GUESS (low) */) {
    Struct_140f9d720_sub* sub = (Struct_140f9d720_sub*)((Struct_140f9d720_self*)self)->outStream;  // src: GUESS (low)
    int count = 4;  // src: GUESS (medium)
    int result = (*(int (**)(void*, void*, int, int*, int))((Struct_140f9d720_sub_2*)sub)->writeFn)(sub, arg2, 4, &count, 1);  // src: GUESS (high)
    sub->currentPosition += result;
    return result;
}
