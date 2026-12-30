// name: GFxDrawTextImpl::GetVAlignment  // src: SCALEFORM_SDK (slot 33 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
// sub_141182e10: reads a 2-bit mode from a flags byte of the object's sub-object and returns 2, 1 or 0 for the three values.
#include "types/GFxDrawTextImpl.h"

namespace {
// Struct_141182e10_owner: the part of the owner this function uses; src: SHAPE (unk<offset>, class not known)
struct Struct_141182e10_owner {
    unsigned char _pad_0[0x18];
    struct Struct_141182e10_state* unk18;  // 18
};
static_assert(sizeof(Struct_141182e10_owner) == 0x20, "Struct_141182e10_owner layout");

// Struct_141182e10_state: the sub-object at +0x18, only its flags byte is read; src: SHAPE (unk<offset>, class not known)
struct Struct_141182e10_state {
    unsigned char _pad_0[0x1C4];
    unsigned char alignmentFlags;  // 1C4  bits 2-3 are the mode  src: GUESS (low)
};
static_assert(sizeof(Struct_141182e10_state) == 0x1C5, "Struct_141182e10_state layout");
}

extern "C" unsigned long long sub_141182e10(GFxDrawTextImpl* owner /* src: GUESS (high) */) {
    const int mode = ((((struct Struct_141182e10_state*)owner->docView)->alignmentFlags >> 2) & 3) - 2;
    if (mode == 0)
        return 2;
    if (mode == 1)
        return 1;
    return 0;
}
