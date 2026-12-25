// name: hkpCapsuleShape::closestInfLineSegInfLineSeg  // src: GUESS (confidence: high) (HAVOK_SDK declares it with these parameters; the capsule's ray cast calls it)
// The closest points of two infinite lines, also as fractions of their directions.
#include <stddef.h>
#include "havok_simd.h"

namespace {
struct ClosestPoints {  // hkLineSegmentUtil::ClosestPointInfLineInfLineResult
    float distanceSquared;              // 00
    float fractionA;                    // 04
    float fractionB;                    // 08
    float pad0C;                        // 0C
    __m128 pointA;                      // 10
    __m128 pointB;                      // 20
};
static_assert(offsetof(ClosestPoints, pointB) == 0x20, "ClosestPoints layout");
}
extern "C" int hkLineSegmentUtil_ClosestInfLines(const __m128* startA, const __m128* directionA, const __m128* startB, const __m128* directionB, ClosestPoints* result);  // 140c01b60

extern "C" void sub_140b3bf40(const __m128* startA, const __m128* directionA, const __m128* startB, const __m128* directionB, float* distanceSquared,
                              float* fractionA, float* fractionB, __m128* pointA, __m128* pointB) {
    ClosestPoints closest;
    hkLineSegmentUtil_ClosestInfLines(startA, directionA, startB, directionB, &closest);
    *distanceSquared = closest.distanceSquared;
    *fractionA = closest.fractionA;
    *fractionB = closest.fractionB;
    *pointA = closest.pointA;
    *pointB = closest.pointB;
}
