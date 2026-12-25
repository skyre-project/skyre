// name: calcTrianglePlanes  // src: GUESS (confidence: medium) (both sides of a triangle and its three edges, as planes)
// The five planes around a triangle: both its sides and one through each edge, at right angles to it. All are `tolerance`
// away from the triangle; xyz is the normal, w the distance from the origin.
#include "havok_shapes.h"

using namespace hksimd;

extern "C" void hkpMeshWeldingUtility_calcAntiClockwiseTriangleNormal(const __m128* vertex0, const __m128* vertex1, const __m128* vertex2, __m128* normal);  // 140b38940: of length 1

static __forceinline void SetPlane(__m128& plane, __m128 normal, __m128 point, float tolerance) {
    plane = normal;
    plane.m128_f32[3] = -tolerance - Dot3(normal, point);
}
static __forceinline __m128 Normalized(__m128 v) { return Scale(v, FastReciprocalSqrt(Dot3(v, v))); }

extern "C" void sub_140b395e0(__m128* planes, const havok::TriangleShape* triangle, float tolerance) {
    const __m128& a = Vec(triangle->vertices[0]);
    const __m128& b = Vec(triangle->vertices[1]);
    const __m128& c = Vec(triangle->vertices[2]);
    __m128 normal;
    hkpMeshWeldingUtility_calcAntiClockwiseTriangleNormal(&a, &b, &c, &normal);
    const __m128 edgeAB = _mm_sub_ps(b, a);
    const __m128 edgeCA = _mm_sub_ps(a, c);
    const __m128 edgeBC = _mm_sub_ps(c, b);

    SetPlane(planes[0], normal, a, tolerance);
    SetPlane(planes[1], _mm_xor_ps(normal, _mm_set_ps(0.0f, -0.0f, -0.0f, -0.0f)), a, tolerance);
    SetPlane(planes[2], Normalized(Cross(edgeAB, normal)), a, tolerance);
    SetPlane(planes[3], Normalized(Cross(edgeBC, normal)), b, tolerance);
    SetPlane(planes[4], Normalized(Cross(edgeCA, normal)), c, tolerance);
}
