// name: hkpBoxBoxCollisionDetection::isValidEdgeEdge  // src: GUESS (confidence: medium) (the library declares it and the code tests two edges of boxes)
// Finds the closest points of an edge of box A and an edge of box B. They count if they are inside of both edges and not farther
// apart than allowed; then the place on A, the normal and the distance are stored.
#include <math.h>
#include <stddef.h>
#include "havok_simd.h"

namespace {
constexpr int kAxisMask = 0xF;
constexpr int kCornerShift = 4;  // the corner the edge starts at

struct BoxBoxDetection {  // hkpBoxBoxCollisionDetection
    unsigned char unk00[0x40];          // 00
    __m128 aTb[4];                      // 40  from box B to box A: three columns and the translation
    clib::hkVector4f radiusA;           // 80  half the size of the box
    clib::hkVector4f radiusB;           // 90
    unsigned char unkA0[0x30];          // A0
    float tolerance;                    // D0
    float boundaryTolerance;            // D4
};
static_assert(offsetof(BoxBoxDetection, radiusA) == 0x80 && offsetof(BoxBoxDetection, tolerance) == 0xD0, "BoxBoxDetection layout");

struct FeaturePoint {  // hkpBoxBoxCollisionDetection::hkpFeaturePointCache
    __m128 positionOnA;                 // 00
    __m128 unk10;                       // 10
    __m128 normal;                      // 20
    float normalSign;                   // 30
    float distance;                     // 34
    int featureA;                       // 38  the direction of the edge and the corner it starts at
    int featureB;                       // 3C
};
static_assert(offsetof(FeaturePoint, distance) == 0x34 && sizeof(FeaturePoint) == 0x40, "FeaturePoint layout");

// A bit of the corner is set where the coordinate is negative.
__forceinline __m128 CornerSigns(int feature) {
    const int corner = feature >> kCornerShift;
    return _mm_setr_ps(corner & 1 ? -1.0f : 1.0f, corner & 2 ? -1.0f : 1.0f, corner & 4 ? -1.0f : 1.0f, 0.0f);
}
__forceinline float& Component(__m128& v, int i) { return ((float*)&v)[i]; }
__forceinline float Component(const __m128& v, int i) { return ((const float*)&v)[i]; }

// Whether numerator / denominator is between 0 and 1, and not too close to the ends.
__forceinline bool IsInside(float numerator, float denominator) {
    return numerator > denominator * 1.1920929e-7f && numerator < denominator * 0.99999988f;
}
}  // namespace

extern "C" bool* sub_140c92f10(const BoxBoxDetection* self, bool* result, FeaturePoint* point) {
    using namespace hksimd;
    const int axisA = point->featureA & kAxisMask;
    const int axisB = point->featureB & kAxisMask;
    const __m128 cornerSignsA = CornerSigns(point->featureA);
    const __m128 startA = _mm_mul_ps(Vec(self->radiusA), cornerSignsA);
    const __m128 cornerB = _mm_mul_ps(CornerSigns(point->featureB), Vec(self->radiusB));
    const __m128 startB = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<1>(cornerB), self->aTb[1]), _mm_mul_ps(Splat<0>(cornerB), self->aTb[0])),
                                     _mm_add_ps(_mm_mul_ps(Splat<2>(cornerB), self->aTb[2]), self->aTb[3]));

    // Both edges in the space of A; that of A points along one axis.
    const float halfB = (&self->radiusB.x)[axisB];
    const float edgeA = (&self->radiusA.x)[axisA] * -2.0f;
    const __m128 edgeB = Scale(self->aTb[axisB], halfB * 2.0f);
    const __m128 between = _mm_sub_ps(startB, startA);
    const float squareB = (halfB * halfB) * 4.0f;
    const float edgesDot = edgeA * Component(edgeB, axisA);
    const float betweenAlongB = Dot3(between, edgeB);
    const float denominator = fabsf((edgeA * edgeA) * squareB - edgesDot * edgesDot);
    const float numerator = (edgeA * Component(between, axisA)) * squareB - betweenAlongB * edgesDot;

    *result = false;
    if (!IsInside(numerator, denominator)) return result;
    const float fractionA = numerator / denominator;
    if (!IsInside(fractionA * edgesDot - betweenAlongB, squareB)) return result;

    __m128 directionA = _mm_setzero_ps();
    Component(directionA, axisA) = edgeA * 0.5f;
    __m128 normal = Cross(directionA, edgeB);
    const float lengthSquared = Dot3(normal, normal);
    const float inverseLength = FastReciprocalSqrt(lengthSquared);
    if (!(lengthSquared * inverseLength >= self->boundaryTolerance)) return result;  // the edges are parallel
    normal = Scale(normal, inverseLength);
    if (!(Dot3(cornerSignsA, normal) >= 0.0f)) normal = Negate(normal);  // it points out of A
    const float distance = Dot3(normal, between);
    if (distance > self->tolerance) return result;

    __m128 positionOnA = startA;
    Component(positionOnA, axisA) = fractionA * edgeA + Component(startA, axisA);
    point->positionOnA = positionOnA;
    point->normal = Negate(normal);
    point->distance = distance;
    *result = true;
    return result;
}
