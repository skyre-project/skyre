// name: hkpCapsuleShape::castRayImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpShape; Havok's name for it; CommonLib: CastRayImpl)
// Finds where a ray hits a capsule from outside: on the cylinder between its two end points, or on the sphere around one of
// them. Only a hit closer than the one already in the output counts.
#include <float.h>
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCapsuleShape.h"
#include "types/hkpShapeRayCastInput.h"
#include "types/hkpShapeRayCastOutput.h"

using namespace hksimd;

extern "C" void hkpCapsuleShape_closestPointLineSeg(const __m128* point, const __m128* start, const __m128* end, __m128* closest);  // 140b3bea0: on a segment
// The closest points of two infinite lines, as fractions of their directions.
extern "C" void hkpCapsuleShape_closestInfLineSegInfLineSeg(const __m128* startA, const __m128* directionA, const __m128* startB, const __m128* directionB, float* distanceSquared,
                                                            float* fractionA, float* fractionB, __m128* pointA, __m128* pointB);
extern "C" bool* hkpSphereUtil_castRayUtil(bool* result, float radius, const hkpShapeRayCastInput* input, hkpShapeRayCastOutput* output);  // 140b3af00: hkpSphereUtil::castRayUtil

static __forceinline __m128 Interpolate(__m128 from, __m128 to, float fraction) {
    const __m128 share = _mm_set1_ps(fraction);
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), share), from), _mm_mul_ps(to, share));
}

static __forceinline float LengthSquared(__m128 v) { return Dot3(v, v); }

static __forceinline bool CastRay(const hkpCapsuleShape* self, const hkpShapeRayCastInput* input, hkpShapeRayCastOutput* output) {
    enum Part { kSphereA,
                kSphereB,
                kCylinder };  // goes into the output
    const unsigned int kNoShapeKey = 0xFFFFFFFF;

    const __m128 from = Vec(input->from);
    __m128 closest;
    hkpCapsuleShape_closestPointLineSeg(&Vec(input->from), &Vec(self->vertexA), &Vec(self->vertexB), &closest);
    if (LengthSquared(_mm_sub_ps(from, closest)) < self->radius * self->radius)
        return false;  // starts inside

    const __m128 ray = _mm_sub_ps(Vec(input->to), from);
    const __m128 axis = _mm_sub_ps(Vec(self->vertexB), Vec(self->vertexA));
    float distanceSquared = 3.40282e+38f;  // HK_REAL_MAX
    float closestFraction, axisFraction;
    __m128 pointOnRay, pointOnAxis;
    hkpCapsuleShape_closestInfLineSegInfLineSeg(&Vec(input->from), &ray, &Vec(self->vertexA), &axis, &distanceSquared, &closestFraction, &axisFraction, &pointOnRay, &pointOnAxis);
    const float radiusSquared = self->radius * self->radius;
    if (distanceSquared > radiusSquared)
        return false;  // passes by

    __m128 axisDirection = _mm_setzero_ps();
    float axisLength = 0.0f;
    const float axisLengthSquared = LengthSquared(axis);
    if (axisLengthSquared > FLT_EPSILON) {
        const float inverseLength = FastReciprocalSqrt(axisLengthSquared);
        axisDirection = _mm_mul_ps(axis, _mm_set1_ps(inverseLength));
        axisLength = axisLengthSquared * inverseLength;
    }

    // The infinite cylinder: from the point closest to the axis the ray goes back to the surface.
    const __m128 rayAcross = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(0.0f - Dot3(axisDirection, ray)), axisDirection), ray);
    const float acrossSquared = LengthSquared(rayAcross);
    float fraction = -1.0f;
    if (acrossSquared != 0.0f)
        fraction = closestFraction - Sqrt((radiusSquared - distanceSquared) / acrossSquared);
    if (fraction >= output->hitFraction)
        return false;

    const __m128 vertexA = Vec(self->vertexA);
    const __m128 start = Vec(input->from);
    const __m128 end = Vec(input->to);
    const float startOfAxis = Dot3(vertexA, axisDirection);
    const __m128 hit = Interpolate(start, end, fraction);
    const float hitAlongAxis = Dot3(hit, axisDirection) - startOfAxis;
    if (fraction >= 0.0f && hitAlongAxis > 0.0f && hitAlongAxis < axisLength) {
        const __m128 normal = _mm_sub_ps(hit, Interpolate(vertexA, Vec(self->vertexB), hitAlongAxis / axisLength));
        output->hitFraction = fraction;
        output->extraInfo = kCylinder;
        Vec(output->normal) = _mm_mul_ps(_mm_set1_ps(FastReciprocalSqrt(LengthSquared(normal))), normal);
        output->shapeKeys[output->shapeKeyIndex] = kNoShapeKey;
        return true;
    }

    if (fraction < 0.0f) {
        const float startAlongAxis = (Dot3(axisDirection, start) - startOfAxis) / axisLength;
        const __m128 startFromAxis = _mm_sub_ps(start, Interpolate(vertexA, Vec(self->vertexB), startAlongAxis));
        if (LengthSquared(startFromAxis) > radiusSquared)
            return false;  // starts beside the cylinder and leads away from it
    }

    const Part sphere = hitAlongAxis > 0.0f ? kSphereB : kSphereA;
    const __m128 center = sphere == kSphereB ? Vec(self->vertexB) : vertexA;
    hkpShapeRayCastInput sphereInput;
    Vec(sphereInput.from) = _mm_sub_ps(start, center);
    Vec(sphereInput.to) = _mm_sub_ps(end, center);
    sphereInput.filterInfo = 0;
    sphereInput.rayShapeCollectionFilter = nullptr;
    bool isHit;
    if (!*hkpSphereUtil_castRayUtil(&isHit, self->radius, &sphereInput, output))
        return false;
    output->extraInfo = sphere;
    return true;
}

extern "C" bool* sub_140b3b8f0(const hkpCapsuleShape* self, bool* result, const hkpShapeRayCastInput* input, hkpShapeRayCastOutput* output) {
    havok::TimerScope timer("TtrcCapsule");
    *result = CastRay(self, input, output);
    return result;
}
