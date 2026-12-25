// name: NiBlendInterpolator::ForwardValueToSubObject  // src: GUESS (confidence: low) (forwards value to sub-object vtable slot +0x10, accumulates returned count into its +8 field)
#include "types/NiBlendInterpolator.h"

namespace {
// Struct_140f5d3c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5d3c0_self {
    unsigned char _pad_0[0x298];
    char* unk298;  // 298
};
static_assert(sizeof(Struct_140f5d3c0_self) == 0x2A0, "Struct_140f5d3c0_self layout");
}

namespace {
// Struct_140f5d3c0_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5d3c0_subObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f5d3c0_subObj) == 0x18, "Struct_140f5d3c0_subObj layout");
}

extern "C" int sub_140f5d3c0(NiBlendInterpolator* self /* src: GUESS (medium) */, long long value /* src: GUESS (low) */) {
    Struct_140f5d3c0_subObj* subObj = (Struct_140f5d3c0_subObj*)((Struct_140f5d3c0_self*)self)->unk298;  // src: GUESS (medium) sub-object held at +0x298
    int elementCount = 1;  // src: GUESS (low) passed by address as an element count
    int forwarded = ((int (*)(void*, long long, int, int*, int))(subObj->unk10))(subObj, value, 1, &elementCount, 1);  // src: GUESS (medium) returned count
    subObj->unk08 += forwarded;  // accumulate the returned value into the sub-object's counter
    return forwarded;  // src: GUESS (low)
}
