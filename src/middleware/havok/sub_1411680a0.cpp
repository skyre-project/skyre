// name: hkpConvexSeparation::tryDirection  // src: GUESS (confidence: low) (supporting points of two convex shapes along a direction, kept if their distance is greater than the best so far)
// Measures how far two convex shapes are apart along one direction, from the point of each shape that reaches farthest
// towards the other one. A greater distance than the best so far replaces it.
#include "havok_simd.h"

namespace {
struct ConvexShape;
struct ConvexShapeVtbl {
    void* unk00;
    void (*getSupportingVertex)(const ConvexShape* self, const __m128* direction, __m128* vertex);  // 08
};
struct ConvexShape {
    const ConvexShapeVtbl* vtbl;
};

// Everything in the space of shape A unless it says otherwise.
struct Separation {
    __m128 pointOnA;                    // 00
    __m128 pointOnB;                    // 10
    __m128 pointOnBInB;                 // 20  the same point in the space of shape B
    __m128 plane;                       // 30  the direction, and the distance as w
};

__forceinline bool HasSignBit(float x) { return _mm_movemask_ps(_mm_set_ss(x)) & 1; }
}

extern "C" void sub_1411680a0(const ConvexShape* shapeA, const ConvexShape* shapeB, const clib::hkTransformf* bToA,
                              const __m128* direction, Separation* best) {
    const __m128 towardsB = hksimd::Negate(*direction);
    const __m128 towardsA = hksimd::RotateInverse(bToA->rotation, *direction);
    __m128 pointOnA, pointOnBInB;
    shapeA->vtbl->getSupportingVertex(shapeA, &towardsB, &pointOnA);
    shapeB->vtbl->getSupportingVertex(shapeB, &towardsA, &pointOnBInB);

    const __m128 pointOnB = hksimd::TransformPoint(*bToA, pointOnBInB);
    const float distance = hksimd::Dot3(_mm_sub_ps(pointOnA, pointOnB), *direction);
    if (!HasSignBit(hksimd::W(best->plane) - distance))
        return;
    best->pointOnA = pointOnA;
    best->plane = hksimd::WithW(*direction, _mm_set1_ps(distance));
    best->pointOnBInB = pointOnBInB;
    best->pointOnB = pointOnB;
}
