// name: NiSegment_IsEqual  // src: GUESS (confidence: medium) (both callers pass a capsule's segment, origin and direction, and compare the radius themselves)
// Exact comparison of two line segments (origin and direction).
#include "types/NiPoint3.h"

struct Segment {
    NiPoint3 origin;
    NiPoint3 direction;
};

static __forceinline bool IsSame(const NiPoint3& a, const NiPoint3& b) {
    return b.x == a.x && b.y == a.y && b.z == a.z;
}

extern "C" bool sub_140f4e990(const Segment* a, const Segment* b) {
    return IsSame(a->origin, b->origin) && IsSame(a->direction, b->direction);
}
