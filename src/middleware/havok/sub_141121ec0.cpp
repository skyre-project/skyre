// name: hkGeometryProcessing::squaredDistanceFromPointToTriangle  // src: LE_MAP (hkGeometryProcessing::squaredDistanceFromPointToTriangle, matched by call graph; FO4_PDB agrees)
// sub_141121ec0: the squared distance from a point to a triangle. When the point's projection on the triangle's plane is
// inside the triangle, the plane's normal (turned to the point's side) is the direction and the barycentric weights come
// from the sub-triangle areas; otherwise the nearest of the three edges decides, and the weights are those along it.
#include <xmmintrin.h>
#include "havok_simd.h"

extern "C" float hkGeometryProcessing_squaredDistanceFromPointToLine(const __m128* point, const __m128* a, const __m128* b, __m128* normal, float* t);  // 141121df0: hkGeometryProcessing::squaredDistanceFromPointToLine  src: LE_MAP

namespace {
const float kInsideEpsilon = 1.1920929e-07f;  // FLT_EPSILON
const float kMinArea = 1.4210855e-14f;

// x + y + z of a product, added as retail does: z + (y + x)
__forceinline float Sum3(__m128 v) { return hksimd::Dot3(v, _mm_set1_ps(1.0f)); }

__forceinline __m128 Pack(float x, float y, float z, float w) {
    return _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(x), _mm_set_ss(z)), _mm_unpacklo_ps(_mm_set_ss(y), _mm_set_ss(w)));  // (x, y, z, w)
}
}  // namespace

extern "C" float sub_141121ec0(const __m128* point /* src: GUESS (high) */, const __m128* a /* src: GUESS (high) */, const __m128* b /* src: GUESS (high) */,
                               const __m128* c /* src: GUESS (high) */, __m128* normal /* src: GUESS (high) */, __m128* barycentric /* src: GUESS (high) */) {
    using namespace hksimd;
    // the plane of the triangle
    const __m128 cross = Cross(_mm_sub_ps(*b, *a), _mm_sub_ps(*c, *a));
    alignas(16) __m128 plane = _mm_mul_ps(cross, _mm_set1_ps(FastReciprocalSqrt(Dot3(cross, cross))));
    plane.m128_f32[3] = -Dot3(plane, *a);
    const __m128 product = _mm_mul_ps(plane, *point);
    const float distance = (Z(product) + W(plane)) + (Y(product) + X(product));
    const __m128 projected = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(-distance), plane), *point);

    // inside if the projection is on the inner side of all three edges
    const __m128 toA = _mm_sub_ps(*a, projected);
    const __m128 toB = _mm_sub_ps(*b, projected);
    bool inside = Dot3(Cross(toA, toB), plane) > kInsideEpsilon;
    if (inside) {
        const __m128 toC = _mm_sub_ps(*c, projected);
        inside = Dot3(Cross(toB, toC), plane) > kInsideEpsilon && Dot3(Cross(toC, toA), plane) > kInsideEpsilon;
    }
    if (inside) {
        *normal = plane;
        bool areasOk = true;
        if (barycentric) {
            const __m128 fromA = _mm_sub_ps(*a, projected);
            const __m128 fromB = _mm_sub_ps(*b, projected);
            const __m128 fromC = _mm_sub_ps(*c, projected);
            const __m128 crossAB = Cross(fromA, fromB);
            const float areaAB = Sqrt(Dot3(crossAB, crossAB));
            const __m128 crossCA = Cross(fromC, fromA);
            const float areaCA = Sqrt(Dot3(crossCA, crossCA));
            const __m128 crossBC = Cross(fromB, fromC);
            const float areaBC = Sqrt(Dot3(crossBC, crossBC));
            const __m128 areas = Pack(areaBC, areaCA, areaAB, 0.0f);
            *barycentric = areas;
            const float total = Sum3(areas);
            if (total > kMinArea) {
                *barycentric = _mm_mul_ps(Splat<0>(_mm_div_ps(_mm_set1_ps(1.0f), _mm_set1_ps(total))), areas);
            } else {
                *barycentric = _mm_set1_ps(0.33333334f);
                areasOk = false;  // too small: the edges decide after all
            }
        }
        if (areasOk) {
            if (!(distance >= 0.0f))
                *normal = _mm_mul_ps(_mm_set1_ps(-1.0f), *normal);
            return distance * distance;
        }
    }

    // the nearest edge
    alignas(16) float distances[3];
    alignas(16) __m128 edgeNormals[3];
    alignas(16) float along[3];
    distances[0] = hkGeometryProcessing_squaredDistanceFromPointToLine(point, a, b, &edgeNormals[0], &along[0]);
    distances[1] = hkGeometryProcessing_squaredDistanceFromPointToLine(point, b, c, &edgeNormals[1], &along[1]);
    distances[2] = hkGeometryProcessing_squaredDistanceFromPointToLine(point, c, a, &edgeNormals[2], &along[2]);
    int nearest;
    if (distances[0] >= distances[1])
        nearest = !(distances[2] > distances[1]) + 1;
    else
        nearest = distances[2] > distances[0] ? 0 : 2;
    *normal = edgeNormals[nearest];
    if (barycentric) {
        if (nearest == 0)
            *barycentric = Pack(1.0f - along[0], along[0], 0.0f, 0.0f);
        else if (nearest == 1)
            *barycentric = Pack(0.0f, 1.0f - along[1], along[1], 0.0f);
        else
            *barycentric = Pack(along[2], 0.0f, 1.0f - along[2], 0.0f);
    }
    return distances[nearest];
}
