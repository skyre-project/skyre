// name: TriangleEdgeSides  // src: GUESS (confidence: medium) (for each edge of the triangle, how far the point lies on the inner side, scaled by the normal; called from sub_141163b50 to classify a point against a triangle)
// sub_1411647c0: for a point and a triangle (a, b, c), writes the three values dot(cross(p - b, c - b), n), dot(cross(p - c, a - c), n)
// and dot(cross(p - a, b - a), n), with n = cross(c - b, a - c), to the state, and returns a 3-bit mask of the edges the point lies outside of.
#include <cstddef>
#include <xmmintrin.h>

namespace {
// the output vector this function writes; src: SHAPE (unk<offset>)
struct Struct_1411647c0_state {
    __m128 edgeSides;  // 00  // src: GUESS (confidence: medium) (x/y/z = signed side of the point for edges bc, ca, ab)
};
static_assert(sizeof(Struct_1411647c0_state) == 0x10, "Struct_1411647c0_state layout");
static_assert(offsetof(Struct_1411647c0_state, edgeSides) == 0x0, "edgeSides offset");

// the three triangle corners; src: SHAPE (unk<offset>)
struct Struct_1411647c0_triangle {
    __m128 vertex[3];  // 00, 10, 20  // src: GUESS (confidence: high) (three corners, edges built from their differences)
};
static_assert(sizeof(Struct_1411647c0_triangle) == 0x30, "Struct_1411647c0_triangle layout");

static __forceinline __m128 YZX(__m128 v) { return _mm_shuffle_ps(v, v, 0xC9); }
static __forceinline __m128 ZXY(__m128 v) { return _mm_shuffle_ps(v, v, 0xD2); }
}  // namespace

extern "C" int sub_1411647c0(Struct_1411647c0_state* state /* src: GUESS (high) */, const __m128* point /* src: GUESS (high) */,
                             const Struct_1411647c0_triangle* triangle /* src: GUESS (high) */) {
    const __m128 a = triangle->vertex[0];
    const __m128 b = triangle->vertex[1];
    const __m128 c = triangle->vertex[2];
    const __m128 p = *point;

    const __m128 cb = _mm_sub_ps(c, b);
    const __m128 ac = _mm_sub_ps(a, c);
    const __m128 pc = _mm_sub_ps(p, c);
    const __m128 ba = _mm_sub_ps(b, a);

    const __m128 acZXY = ZXY(ac);
    const __m128 acYZX = YZX(ac);
    const __m128 cbYZX = YZX(cb);
    const __m128 cbZXY = ZXY(cb);

    // triangle normal: cross(c - b, a - c)
    const __m128 normal = _mm_sub_ps(_mm_mul_ps(acZXY, cbYZX), _mm_mul_ps(acYZX, cbZXY));

    const __m128 pb = _mm_sub_ps(p, b);
    const __m128 pa = _mm_sub_ps(p, a);

    __m128 sideBC = _mm_sub_ps(_mm_mul_ps(YZX(pb), cbZXY), _mm_mul_ps(ZXY(pb), cbYZX));
    sideBC = _mm_mul_ps(sideBC, normal);

    __m128 sideCA = _mm_sub_ps(_mm_mul_ps(YZX(pc), acZXY), _mm_mul_ps(ZXY(pc), acYZX));
    sideCA = _mm_mul_ps(sideCA, normal);

    __m128 sideAB = _mm_sub_ps(_mm_mul_ps(YZX(pa), ZXY(ba)), _mm_mul_ps(ZXY(pa), YZX(ba)));
    sideAB = _mm_mul_ps(sideAB, normal);

    // horizontal sums of the three products (transpose and add)
    const __m128 low = _mm_unpacklo_ps(sideBC, sideCA);
    const __m128 high = _mm_unpackhi_ps(sideBC, sideCA);
    const __m128 first = _mm_movelh_ps(low, sideAB);
    const __m128 third = _mm_shuffle_ps(high, sideAB, 0xE4);
    const __m128 second = _mm_shuffle_ps(_mm_movehl_ps(first, low), sideAB, 0xD4);
    const __m128 sums = _mm_add_ps(_mm_add_ps(second, first), third);

    state->edgeSides = sums;
    return _mm_movemask_ps(_mm_cmplt_ps(sums, _mm_setzero_ps())) & 7;
}
