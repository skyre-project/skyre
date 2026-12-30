// name: hkGeometryProcessing::checkPointInsideTriangle  // src: FO4_PDB (matching code,  triangle_mL; matching code,  matched by call graph)
// sub_141122640: tells whether a point lies inside the triangle (v0, v1, v2). The test projects the point onto the triangle's
// plane: each edge's cross product with the point is dotted with the triangle normal, and all three must reach the tolerance.
#include <xmmintrin.h>

namespace {

// x*y*z rotated left: (y, z, x)
static __forceinline __m128 RotateYZX(__m128 v) { return _mm_shuffle_ps(v, v, 0xC9); }
// x*y*z rotated right: (z, x, y)
static __forceinline __m128 RotateZXY(__m128 v) { return _mm_shuffle_ps(v, v, 0xD2); }

// the cross product written as a.zxy * b.yzx - a.yzx * b.zxy, the operand order retail uses
static __forceinline __m128 CrossReversed(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(RotateZXY(a), RotateYZX(b)), _mm_mul_ps(RotateYZX(a), RotateZXY(b)));
}

// z + (y + x) of the lane products, as hkVector4::dot3
static __forceinline float Dot3(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy));
}

}  // namespace

extern "C" bool sub_141122640(const __m128* point /* src: GUESS (high) */, const __m128* triA /* src: GUESS (high) */,
                              const __m128* triB /* src: GUESS (high) */, const __m128* triC /* src: GUESS (high) */,
                              float epsilon /* src: GUESS (medium) */) {
    const __m128 a = *triA;
    const __m128 b = *triB;
    const __m128 c = *triC;
    const __m128 p = *point;

    const __m128 toV1 = _mm_sub_ps(b, p);
    const __m128 edge01 = _mm_sub_ps(b, a);
    const __m128 edge02 = _mm_sub_ps(c, a);
    const __m128 toV0 = _mm_sub_ps(a, p);

    // triangle normal: cross(triB - triA, triC - triA)
    const __m128 normal =
        _mm_sub_ps(_mm_mul_ps(RotateYZX(edge01), RotateZXY(edge02)), _mm_mul_ps(RotateZXY(edge01), RotateYZX(edge02)));

    if (Dot3(CrossReversed(toV1, toV0), normal) < epsilon)
        return false;

    const __m128 toV2 = _mm_sub_ps(c, p);
    if (Dot3(CrossReversed(toV2, toV1), normal) < epsilon)
        return false;

    return epsilon <= Dot3(CrossReversed(toV0, toV2), normal);
}
