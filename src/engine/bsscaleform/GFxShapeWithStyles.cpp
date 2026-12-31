// GFxShapeWithStyles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxShapeWithStyles.h
#include "types/GFxShapeWithStyles.h"
namespace {
// Struct_140e282e0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e282e0_dst {
    unsigned char _pad_0[0x8];
    unsigned long long fillStyles;           // 08  src: GUESS (medium)
    unsigned long long lineStyles;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x3C];
    unsigned int count;                 // 54  src: GUESS (low)
    unsigned int lineStyleCount;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140e282e0_dst) == 0x60, "Struct_140e282e0_dst layout");
}

// sub_140e282e0  name: GFxShapeWithStyles::GetFillAndLineStyles_140e282e0  // src: SCALEFORM_SDK (slot 11 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
void GFxShapeWithStyles::GetFillAndLineStyles_140e282e0(void* dst__p) {
    SKD_FN(140e282e0);
    Struct_140e282e0_dst* dst /* src: GUESS (high) */ = (Struct_140e282e0_dst*)dst__p;
    unsigned count = (unsigned)FillStyles.size;  // src: GUESS (medium)
    dst->count = count;
    unsigned flag = (unsigned)LineStyles.size;  // src: GUESS (low)
    dst->lineStyleCount = flag;
    // Copy the first 8-byte pointer only when count is non-zero.
    dst->fillStyles = count ? (unsigned long long)FillStyles.items : 0;
    if (flag)
        dst->lineStyles = (unsigned long long)LineStyles.items;
    else
        dst->lineStyles = 0;
}

// sub_140e28350  name: GFxShapeWithStyles::GetFillStyles  // src: SCALEFORM_SDK (slot 9 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
// Returns the pointer at +0x88 only when the count at +0x90 is non-zero; the count is also written to outCount.
void* GFxShapeWithStyles::GetFillStyles(unsigned* outCount /* src: GUESS (medium) */) {
    SKD_FN(140e28350);
    *outCount = (unsigned)FillStyles.size;
    return (unsigned)FillStyles.size > 0 ? FillStyles.items : nullptr;
}
