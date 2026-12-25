// name: hkaSplineCompressedAnimation_AddBlockOffset  // src: GUESS (confidence: low) (adds a number to the array at +0x10)
// sub_140c50b60: append int to growable array at obj+0x10 (grow when size==cap&0x3fffffff); returns data ptr
#include "global_names.h"  // global names

namespace {
// Struct_140c50b60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c50b60_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140c50b60_a1) == 0x20, "Struct_140c50b60_a1 layout");
}

namespace {
// Struct_140c50b60_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c50b60_v2 {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c50b60_v2) == 0x10, "Struct_140c50b60_v2 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140c50b60(Struct_140c50b60_a1* animation /* src: GUESS (medium) */, int blockOffset /* src: GUESS (medium) */) {
    Struct_140c50b60_v2* unk10 = (Struct_140c50b60_v2*)&animation->unk10;
    if (animation->unk18 == (animation->unk1C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk10, 4);
    __int64 result = unk10->unk00;
    ((int*)unk10->unk00)[(int)(unk10->unk08)++] = blockOffset;
    return result;
}
