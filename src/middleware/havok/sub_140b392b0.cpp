// name: hkpMeshWeldingUtility::calcEdgeAngle  // src: GUESS (confidence: medium) (calcEdgeAngleBitcode, sub_140b39240, turns the result into a number of a sector)
// The angle between the two triangles at an edge, with its sine and cosine.
#include "havok_simd.h"

extern "C" void hkpMeshWeldingUtility_calcAntiClockwiseTriangleNormal(const __m128* a, const __m128* b, const __m128* c, __m128* normal);  // 140b38940: the unit normal of a triangle
extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90: hkMath::atan2

extern "C" float sub_140b392b0(const __m128* corners, float* sine, float* cosine) {
    using namespace hksimd;
    __m128 normal, otherNormal;
    hkpMeshWeldingUtility_calcAntiClockwiseTriangleNormal(&corners[0], &corners[1], &corners[2], &normal);
    hkpMeshWeldingUtility_calcAntiClockwiseTriangleNormal(&corners[1], &corners[0], &corners[3], &otherNormal);
    __m128 edge = _mm_sub_ps(corners[1], corners[0]);
    edge = _mm_mul_ps(edge, _mm_set1_ps(FastReciprocalSqrt(Dot3(edge, edge))));
    *sine = Dot3(Cross(edge, normal), otherNormal);
    *cosine = Dot3(normal, otherNormal);
    return hkMath_Atan2Approximation(*sine, *cosine);
}
