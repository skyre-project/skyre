// name: UpdateSeparatingPlane  // src: GUESS (confidence: medium) (distance of two convex shapes along a direction by their furthest vertices, kept if it is the largest so far)
// Measures how far two shapes are apart along a direction (a unit vector in the space of shape A). If that is more than
// the best distance found so far, the direction, the distance and the two vertices become the best.
#include "havok_simd.h"

using namespace hksimd;

struct ConvexShape;
struct ConvexShapeVtbl {
    void* unk00[14];
    void (*getSupportingVertex)(ConvexShape* self, const __m128* direction, __m128* vertex);  // 70
};
struct ConvexShape {
    const ConvexShapeVtbl* vtbl;
};

struct SeparatingPlane {
    __m128 vertexOfA;                   // 00
    __m128 vertexOfB;                   // 10
    __m128 plane;                       // 20  x, y, z: direction, w: distance
};

// Returns 0 if nothing changed.
extern "C" int sub_140cc9280(ConvexShape* shapeA, ConvexShape* shapeB, const clib::hkTransformf* bToA, const __m128* direction,
                             SeparatingPlane* best) {
    const __m128 directionInA = Negate(*direction);
    __m128 vertexOfA;
    shapeA->vtbl->getSupportingVertex(shapeA, &directionInA, &vertexOfA);

    const __m128 directionInB = RotateInverse(bToA->rotation, *direction);
    __m128 vertexOfB;
    shapeB->vtbl->getSupportingVertex(shapeB, &directionInB, &vertexOfB);

    const __m128 gap = _mm_sub_ps(vertexOfA, TransformPoint(*bToA, vertexOfB));
    const __m128 distance = _mm_set1_ps(Dot3(gap, *direction));
    const int isLarger = _mm_movemask_ps(Splat<0>(_mm_sub_ps(Splat<3>(best->plane), distance)));  // the sign bits
    if (isLarger & 1) {
        best->vertexOfA = vertexOfA;
        best->vertexOfB = vertexOfB;
        best->plane = WithW(*direction, distance);
    }
    return isLarger;
}
