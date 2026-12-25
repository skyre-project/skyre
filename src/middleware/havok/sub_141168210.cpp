// name: ComputeTriangleBarycentric  // src: GUESS (confidence: medium) (writes three weights for a, b, c from the point's projection; degenerate triangles fall back to the longest edge)
// sub_141168210: computes the barycentric weights of a point projected onto the triangle (a, b, c) into weights[0..2];
// when the triangle has no area it projects onto its longest edge instead (or gives all zero weights for a single point).
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_141b5be28;  // 1.0f

namespace {

// (x + y) + z of the lane-wise product, as hkVector4::dot3 sums it
static __forceinline float Dot3(__m128 lhs, __m128 rhs) {
    const __m128 m = _mm_mul_ps(lhs, rhs);
    return _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m)));
}

}  // namespace

extern "C" __m128* sub_141168210(const __m128* point /* src: GUESS (high) */, const __m128* a /* src: GUESS (high) */,
                                 const __m128* b /* src: GUESS (high) */, const __m128* c /* src: GUESS (high) */,
                                 __m128* weights /* src: GUESS (high) */) {
    float* w = reinterpret_cast<float*>(weights);
    const __m128 vb = *b;
    const __m128 vc = *c;
    const __m128 cb = _mm_sub_ps(vc, vb);  // src: GUESS (high) (edge b->c)
    const __m128 ab = _mm_sub_ps(*a, vb);  // src: GUESS (high) (edge b->a)
    const float abLenSq = Dot3(ab, ab);  // src: GUESS (high)
    const float cbLenSq = Dot3(cb, cb);  // src: GUESS (high)
    const float abDotCb = Dot3(ab, cb);  // src: GUESS (high)
    const float det = abLenSq * cbLenSq - abDotCb * abDotCb;  // src: GUESS (high) (twice the squared area)

    if (det > 0.0f) {
        const __m128 pb = _mm_sub_ps(vb, *point);
        const float invDet = kFloat_1_copy10 / det;
        const float pbDotAb = Dot3(pb, ab);
        const float pbDotCb = Dot3(pb, cb);
        const float weightA = pbDotCb * abDotCb - pbDotAb * cbLenSq;  // src: GUESS (medium)
        const float weightC = abDotCb * pbDotAb - pbDotCb * abLenSq;  // src: GUESS (medium)
        w[0] = weightA * invDet;
        w[2] = weightC * invDet;
        w[1] = (det - weightA - weightC) * invDet;
        return weights;
    }

    // Degenerate triangle: project onto the longest edge.
    const __m128 ac = _mm_sub_ps(*a, vc);  // src: GUESS (high) (edge c->a)
    const float acLenSq = Dot3(ac, ac);

    if (abLenSq >= cbLenSq) {
        if (acLenSq >= abLenSq) {
            w[1] = 0.0f;
            if (acLenSq > 0.0f) {
                const float t = Dot3(_mm_sub_ps(*point, *c), ac) / acLenSq;
                w[0] = t;
                w[2] = kFloat_1_copy10 - t;
                return weights;
            }
            w[2] = 0.0f;
            w[0] = 0.0f;
            return weights;
        }
        w[2] = 0.0f;
        const float t = Dot3(_mm_sub_ps(*point, vb), ab) / abLenSq;
        w[0] = t;
        w[1] = kFloat_1_copy10 - t;
        return weights;
    }

    if (acLenSq >= cbLenSq) {
        w[1] = 0.0f;
        const float t = Dot3(_mm_sub_ps(*point, vc), ac) / acLenSq;
        w[0] = t;
        w[2] = kFloat_1_copy10 - t;
        return weights;
    }
    const float t = Dot3(_mm_sub_ps(*point, vb), cb) / cbLenSq;
    w[2] = t;
    w[1] = kFloat_1_copy10 - t;
    w[0] = 0.0f;
    return weights;
}
