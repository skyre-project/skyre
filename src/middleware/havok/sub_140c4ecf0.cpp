// name: hkaSplineCompressedAnimation::writeAlignQuaternion  // src: FO4_PDB (order: between 140c4ec20 and 140c4ed60; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 99, here 99)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c4ecf0: loop clearing byte slots of a growable array while (count & slotMask[a1]) is set; grows via sub_140aa3780 when full.
#include "global_names.h"  // global names

namespace {
// Struct_140c4ecf0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c4ecf0_a2 {
    unsigned char _pad_0[0x8];
    int index;                          // 08  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4ecf0_a2) == 0x10, "Struct_140c4ecf0_a2 layout");
}
extern "C" char DAT_141a16128[];
extern "C" char DAT_1420bce08[];
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" __int64 sub_140c4ecf0(int type /* src: GUESS (medium) */, Struct_140c4ecf0_a2* object /* src: GUESS (low) */) {
    unsigned* alignMask = (unsigned*)DAT_141a16128 + type;
    unsigned result = object->index;
    while ((result & *alignMask) != 0) {
        if (object->index == (int)(object->capacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)object, 1);
        int idx = object->index;
        *(char*)(*(char**)object + idx) = 0;
        (object->index)++;
        result = object->index;
    }
    return result;
}
