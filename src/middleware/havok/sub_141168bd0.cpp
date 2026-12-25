// name: hkcdTriangle: lengths of the edges and the normal  // src: GUESS (confidence: medium) (what it does; nobody calls it by address)
// Calculates 1 / the length of a triangle's edges and of its normal, and the length of the normal (twice the area).
#include <stddef.h>
#include "havok_simd.h"

using namespace hksimd;

namespace {
struct TriangleLengths {
    float inverseEdges[3];              // 00  1 to 2, 2 to 0, 0 to 1
    float inverseNormal;                // 0C
    float normal;                       // 10
};
static_assert(offsetof(TriangleLengths, normal) == 0x10, "TriangleLengths layout");
}  // namespace

static __forceinline __m128 LengthsSquared(__m128 a, __m128 b, __m128 c, __m128 d) {
    __m128 x = _mm_mul_ps(a, a), y = _mm_mul_ps(b, b), z = _mm_mul_ps(c, c), w = _mm_mul_ps(d, d);
    _MM_TRANSPOSE4_PS(x, y, z, w);
    return _mm_add_ps(z, _mm_add_ps(y, x));
}

extern "C" void sub_141168bd0(const __m128* vertices, TriangleLengths* result) {
    const __m128 edge12 = _mm_sub_ps(vertices[2], vertices[1]);
    const __m128 edge20 = _mm_sub_ps(vertices[0], vertices[2]);
    const __m128 edge01 = _mm_sub_ps(vertices[1], vertices[0]);
    const __m128 squares = LengthsSquared(edge12, edge20, edge01, Cross(edge12, edge20));
    const __m128 inverse = FastReciprocalSqrt(squares);
    result->inverseEdges[0] = X(inverse);
    result->inverseEdges[1] = Y(inverse);
    result->inverseEdges[2] = Z(inverse);
    result->inverseNormal = W(inverse);
    result->normal = W(squares) * W(inverse);
}
