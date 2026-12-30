// name: hkbGeneratorOutput_FillMissingBones  // src: GUESS (confidence: medium) (fills the bones that are not valid from the reference pose and marks all as valid)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a record span from a1's table, calls sub_140aecd20, fills -1 dwords, and conditionally calls a vtable method on DAT_1420bce08.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aece40_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aece40_v2 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x2A];
    short transformCount;                        // 32  src: GUESS (medium)
    short dataOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140aece40_v2) == 0x38, "Struct_140aece40_v2 layout");
}
extern "C" __int64 fillMissingTransforms(int, __int64, __int64*, __int64);  // 140aecd20
extern "C" char DAT_1420bce08[];

namespace {
struct Span {
    __int64 v11;
    int v12;
    unsigned int v13;
    int v14;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140aece40(__int64* output /* src: GUESS (medium) */, __int64 referencePose /* src: GUESS (medium) */) {
    Struct_140aece40_v2* track = (Struct_140aece40_v2*)*output;
    int unk32;
    if (track->trackCount > 2)
        unk32 = track->transformCount;
    else
        unk32 = 0;
    __int64 transforms = (__int64)track + track->dataOffset;
    Span s;
    s.v14 = unk32 + 1;
    int numWords = (s.v14 + 0x1f) >> 5;
    s.v12 = numWords;
    s.v13 = (unsigned int)numWords | 0x80000000u;
    __int64 tailBase = transforms + 0x30LL * unk32;
    s.v11 = tailBase;
    __int64 result = fillMissingTransforms(unk32, transforms, &s.v11, referencePose);
    if (numWords > 0) {
        __int64 remaining = numWords;
        result = 0xFFFFFFFFLL;
        unsigned int* cursor = (unsigned int*)tailBase;
        while (remaining) {
            *cursor++ = 0xFFFFFFFFu;
            --remaining;
        }
    }
    if ((int)s.v13 >= 0) {
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, (void*)tailBase, (s.v13 & 0x3fffffffu) << 2);
    }
    return result;
}
