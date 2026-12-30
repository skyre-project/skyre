// name: Menu::DispatchToSubObjectState  // src: GUESS (confidence: low) (reads self+0x78 then +8 sub-object, branches on vtable identity to slot 0xE or 0x13)
// sub_1415e5d40: dispatch via vtable on this->[0x78]->[8], selecting slot 0x70 or 0x98 by vtable identity
#include "global_names.h"  // global names

namespace {
// Struct_1415e5d40_self_unk78: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415e5d40_self::unk78; class not known)
struct Struct_1415e5d40_self_unk78 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1415e5d40_self_unk78) == 0x10, "Struct_1415e5d40_self_unk78 layout");
}

namespace {
// Struct_1415e5d40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5d40_self {
    unsigned char _pad_0[0x78];
    Struct_1415e5d40_self_unk78* sizerHolder;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e5d40_self) == 0x80, "Struct_1415e5d40_self layout");
}
extern "C" char DAT_141b5a398[];
extern "C" long long sub_1415e5d40(Struct_1415e5d40_self* self /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, long long layoutHint /* src: GUESS (low) */) {
    void*** subObj = (void***)self->sizerHolder->unk08;  // src: GUESS (medium) sub-object at [0x78]->[8]
    void** vtbl = *subObj;  // src: GUESS (medium) vtable pointer of subObj
    if (vtbl == (void**)Sizing_mpBoxSizer_vftable) {
        typedef long long (*F1)(void*, int, long long, int, int, int);
        return ((F1)vtbl[0xE])(subObj, 0, layoutHint, 1, 0, 0);
    } else {
        typedef long long (*F2)(void*, int);
        return ((F2)vtbl[0x13])(subObj, 1);
    }
}
