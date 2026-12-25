// name: hkLineSegmentUtil::closestLineSegLineSeg  // src: HAVOK_SDK (the same arguments, result and return values; high confidence)
// The closest points of two segments, each given by its start and the way to its end. Returns which end points do not matter.
#include <math.h>
#include "havok_simd.h"

namespace {
enum RemovablePoints {  // hkLineSegmentUtil
    kStartOfA = 1,
    kEndOfA = 2,
    kStartOfB = 4,
    kEndOfB = 8,
};
struct ClosestSegmentPoints {  // hkLineSegmentUtil::ClosestLineSegLineSegResult
    __m128 closestPointA;               // 00
    __m128 closestAminusClosestB;       // 10
    float distanceSquared;              // 20
};
}  // namespace

extern "C" int sub_140c01870(const __m128* startA, const __m128* directionA, const __m128* startB, const __m128* directionB, ClosestSegmentPoints* result) {
    using namespace hksimd;
    const __m128 between = _mm_sub_ps(*startB, *startA);
    const float directionsDot = Dot3(*directionB, *directionA);
    const float betweenAlongA = Dot3(*directionA, between);
    const float betweenAlongB = Dot3(*directionB, between);
    const float squareA = Dot3(*directionA, *directionA);
    const float squareB = Dot3(*directionB, *directionB);

    // The closest point of the line A to the line B, kept on the segment. For parallel lines any point will do.
    constexpr float kParallel = 1.0f / (1 << 20);
    const float numerator = betweenAlongA * squareB - betweenAlongB * directionsDot;
    const float denominator = fabsf(squareA * squareB - directionsDot * directionsDot);
    float fractionA;
    int removable;
    if (numerator * denominator >= denominator * denominator) {
        removable = kStartOfA;
        fractionA = 1.0f;
    } else if (!(numerator > 0.0f)) {
        removable = kEndOfA;
        fractionA = 0.0f;
    } else if (!(denominator > (directionsDot * directionsDot + squareA * squareB) * kParallel)) {
        removable = kStartOfA;
        fractionA = 1.0f;
    } else {
        removable = 0;
        fractionA = numerator / denominator;
    }

    // The point of B closest to that; if it is an end point of B, the point of A closest to it.
    float fractionB = directionsDot * fractionA - betweenAlongB;
    bool atEndOfB = true;
    if (fractionB >= squareB) {
        fractionB = 1.0f;
        removable = kStartOfB;
    } else if (fractionB > 0.0f) {
        fractionB = fractionB / squareB;
        atEndOfB = false;
    } else {
        fractionB = 0.0f;
        removable = kEndOfB;
    }
    if (atEndOfB) {
        fractionA = directionsDot * fractionB + betweenAlongA;
        if (!(fractionA > 0.0f)) {
            fractionA = 0.0f;
            removable |= kEndOfA;
        } else if (fractionA >= squareA) {
            fractionA = 1.0f;
            removable |= kStartOfA;
        } else {
            fractionA = fractionA / squareA;
        }
    }

    const __m128 pointB = _mm_add_ps(Scale(*directionB, fractionB), *startB);
    const __m128 pointA = _mm_add_ps(Scale(*directionA, fractionA), *startA);
    result->closestPointA = pointA;
    result->closestAminusClosestB = _mm_sub_ps(pointA, pointB);
    result->distanceSquared = Dot3(result->closestAminusClosestB, result->closestAminusClosestB);
    return removable;
}
