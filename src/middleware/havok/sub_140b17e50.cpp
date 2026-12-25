// name: hkbSenseHandleModifier::getDistanceRange  // src: GUESS (confidence: medium) (widens minDistance / maxDistance of the modifier by every entry of `ranges`)
// Finds the nearest and the farthest distance that any of the modifier's ranges covers.
#include "types/hkbSenseHandleModifier.h"

namespace {
struct Range {  // hkbSenseHandleModifierRange
    unsigned char unk0[0x10];
    float minDistance;                  // 10
    float maxDistance;                  // 14
    unsigned char unk18[8];
};
static_assert(sizeof(Range) == 0x20, "Range layout");
}

extern "C" void sub_140b17e50(const hkbSenseHandleModifier* self, float* nearest, float* farthest) {
    *farthest = self->maxDistance;
    *nearest = self->minDistance;
    const Range* ranges = (const Range*)self->ranges.data;
    for (int i = 0; i < self->ranges.size; ++i) {
        if (ranges[i].maxDistance > *farthest)
            *farthest = ranges[i].maxDistance;
        if (ranges[i].minDistance < *nearest)
            *nearest = ranges[i].minDistance;
    }
}
