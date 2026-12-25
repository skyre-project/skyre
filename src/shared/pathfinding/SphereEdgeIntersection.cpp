// SphereEdgeIntersection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SphereEdgeIntersection.h
#include "types/SphereEdgeIntersection.h"
#include <math.h>
#include "quadrant_turn.h"
namespace {
struct Intersection {  // src: SHAPE
    unsigned unk00;
    turn::Point position;               // 04  src: GUESS (medium)
    turn::Point segment;                // 0C  src: GUESS (low)
    int isStart;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Intersection) == 0x18, "intersection layout");

__forceinline bool IsNear(const turn::Point& a, const turn::Point& b) { return fabsf(a.x - b.x) <= 0.01f && fabsf(a.y - b.y) <= 0.01f; }
}

// sub_1411e9880  name: SphereEdgeIntersection::operator>  // src: FO4_PDB (??OSphereEdgeIntersection@@QEBA_NAEBU0@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 10.8)
// Which of two intersections comes first on the way round.
bool SphereEdgeIntersection::sub_1411e9880(void* b__p) {
    SKD_FN(1411e9880);
    const Intersection* b = (const Intersection*)b__p;
    if (IsNear(((const Intersection*)this)->position, ((const Intersection*)this)->segment))
        return ((const Intersection*)this)->isStart == 1;
    if (IsNear(b->position, ((const Intersection*)this)->segment))
        return ((const Intersection*)this)->isStart == 0;
    return turn::IsLarger(turn::Turn(((const Intersection*)this)->segment, ((const Intersection*)this)->position), turn::Turn(((const Intersection*)this)->segment, b->position));
}
