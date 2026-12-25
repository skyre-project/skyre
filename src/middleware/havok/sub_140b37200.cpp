// name: hkpBoxShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// Finds where a ray hits the box, grown by its radius, from outside: the last of the planes the ray enters through, if it comes
// before the first one it leaves through. Only a hit closer than the one already in the output counts.
#include "havok_shapes.h"
#include "havok_timer.h"
#include "types/hkpBoxShape.h"

using namespace hksimd;

// One bit for each of x, y and z.
static __forceinline int AtMost(__m128 a, __m128 b) { return _mm_movemask_ps(_mm_cmple_ps(a, b)) & 7; }

static __forceinline bool CastRay(const hkpBoxShape* self, const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) {
    havok::TimerScope timer("TtrcBox");
    const __m128 extents = _mm_add_ps(_mm_set1_ps(self->radius), Vec(self->halfExtents));
    const __m128 minusExtents = Negate(extents);
    const int startsAbove = AtMost(extents, Vec(input.from));
    const int startsBelow = AtMost(Vec(input.from), minusExtents);
    const int endsBelow = AtMost(Vec(input.to), minusExtents);
    const int endsAbove = AtMost(extents, Vec(input.to));
    const bool staysOutside = (endsAbove & startsAbove) || (endsBelow & startsBelow);
    const bool startsInside = !(startsAbove | startsBelow);
    if (staysOutside || startsInside) return false;

    struct Side {
        float sign;
        int enters;  // axes whose plane the ray crosses inwards
        int crosses;  // axes whose plane it crosses at all
    };
    const Side sides[2] = {{1.0f, startsAbove, startsAbove | endsAbove}, {-1.0f, startsBelow, startsBelow | endsBelow}};

    float entry = 0.0f;
    float exit = output.hitFraction;
    alignas(16) float normal[4] = {};
    for (const Side& side : sides) {
        for (int axis = 2; axis >= 0; --axis) {
            const int bit = 1 << axis;
            if (!(side.crosses & bit)) continue;
            const float minusExtent = ((const float*)&minusExtents)[axis];
            const float startDistance = side.sign * (&input.from.x)[axis] + minusExtent;
            const float endDistance = side.sign * (&input.to.x)[axis] + minusExtent;
            const float fraction = startDistance / (startDistance - endDistance);
            if (side.enters & bit) {
                if (fraction >= entry) {
                    entry = fraction;
                    normal[0] = normal[1] = normal[2] = normal[3] = 0.0f;
                    normal[axis] = side.sign;
                }
            } else if (exit >= fraction) {
                exit = fraction;
            }
            if (exit < entry) return false;
        }
    }

    output.hitFraction = entry;
    Vec(output.normal) = _mm_load_ps(normal);
    output.shapeKeys[output.shapeKeyIndex] = havok::kNoShapeKey;
    return true;
}

extern "C" bool* sub_140b37200(const hkpBoxShape* self, bool* result, const hkpShapeRayCastInput* input, hkpShapeRayCastOutput* output) {
    *result = CastRay(self, *input, *output);
    return result;
}
