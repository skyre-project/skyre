// name: hkbBlenderGeneratorUtils::getGeneratorWeight  // src: GUESS (confidence: high) (parametric interval weight or the child's clamped, optionally smoothed weight of a hkbBlenderGenerator)
// Weight/blend getter with crossfade and optional smoothstep curve
#include "types/hkbBlenderGenerator.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b236f0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b236f0_a2 {
    unsigned char _pad_0[0x40];
    float weight;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b236f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b236f0_a1 {
    unsigned char _pad_0[0x5A];
    unsigned short unk5A;  // 5A
    unsigned char _pad_5C[0x4];
    void* unk60;  // 60
    unsigned char _pad_68[0x28];
    float unk90;  // 90
    unsigned char _pad_94[0x4];
    unsigned short unk98;               // 98
    unsigned short unk9A;               // 9A
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140b236f0_a1) == 0xA0, "Struct_140b236f0_a1 layout");
}

extern "C" float sub_140b236f0(hkbBlenderGenerator* blendNode /* src: GUESS (medium) */, int childIndex /* src: GUESS (medium) */) {
    uint16_t flags = blendNode->flags;
    if ((flags & 0x10) != 0) {
        if (childIndex == (int16_t)(unsigned short)blendNode->endIntervalIndex)
            return blendNode->endIntervalWeight;
        if (childIndex == (int16_t)(unsigned short)blendNode->beginIntervalIndex)
            return 1.0f - blendNode->endIntervalWeight;
        return 0.0f;
    }

    char** arr = (char**)blendNode->children.data;
    float val = ((Struct_140b236f0_a2*)arr[childIndex])->weight;
    float clamped = 0.0f;
    if (val >= 0.0f)
        clamped = val < 1.0f ? val : 1.0f;

    if ((flags & 0x4) != 0)
        return (3.0f - clamped * 2.0f) * (clamped * clamped);

    return clamped;
}
