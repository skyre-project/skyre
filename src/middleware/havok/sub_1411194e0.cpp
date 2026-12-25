// name: convertToUnitCube  // src: GUESS (confidence: medium) (the caller sub_141118930 declares it so: runs when tolerances->runConvertToUnitCube is set)
// sub_1411194e0: computes the bounding box of a Havok vertex array, returns its centre and extents, and moves every
// vertex into the unit cube: (v - centre) scaled per axis by 1/extent (axes thinner than the epsilon are left unscaled).
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411194e0_vertices: an hkArray<hkVector4> as this function uses it; src: SHAPE (unk<offset>)
struct Struct_1411194e0_vertices {
    __m128* data;                       // 00  // src: GUESS (confidence: high) (indexed by i * 0x10, read and written as vectors)
    int size;                           // 08  // src: GUESS (confidence: high) (loop bound)
    int capacity;                       // 0C  // src: GUESS (confidence: medium) (hkArray layout)
};
static_assert(sizeof(Struct_1411194e0_vertices) == 0x10, "Struct_1411194e0_vertices layout");

// Struct_1411194e0_aabb: the box sub_1411193e0 fills; src: SHAPE
struct alignas(16) Struct_1411194e0_aabb {
    __m128 min;                         // 00  // src: GUESS (confidence: high) (max - min = extents)
    __m128 max;                         // 10  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_1411194e0_aabb) == 0x20, "Struct_1411194e0_aabb layout");

// Struct_1411194e0_matrix3: hkMatrix3 (three column vectors); src: SHAPE
struct alignas(16) Struct_1411194e0_matrix3 {
    __m128 col[3];  // 00
};
static_assert(sizeof(Struct_1411194e0_matrix3) == 0x30, "Struct_1411194e0_matrix3 layout");

// hkVector4::set(a, b, c, d) from lane 0 of each argument
static __forceinline __m128 SetVector(__m128 a, __m128 b, __m128 c, __m128 d) {
    return _mm_unpacklo_ps(_mm_unpacklo_ps(a, c), _mm_unpacklo_ps(b, d));
}
}  // namespace

extern "C" void CalcAabbFromVertices(Struct_1411194e0_vertices* vertices, Struct_1411194e0_aabb* aabbOut);  // 1411193e0
extern "C" void hkMatrix3_mul_ab1a0(__m128* self, void* x);  // 140aab1a0: hkMatrix3f::mul (FO4 match)

extern "C" __m128 DAT_1419ba490;  // lane 0: half
extern "C" float DAT_141b5be28;  // 1.0f
extern "C" float DAT_141829400;  // epsilon
extern "C" float DAT_1419ba670;
extern "C" float DAT_1419ba674;
extern "C" float DAT_1419ba678;

extern "C" void sub_1411194e0(Struct_1411194e0_vertices* vertices /* src: GUESS (high) */,
                              __m128* extents /* src: GUESS (high) */,
                              __m128* aabbCenter /* src: GUESS (high) */) {
    Struct_1411194e0_aabb aabb;
    CalcAabbFromVertices(vertices, &aabb);

    *aabbCenter = _mm_add_ps(aabb.min, aabb.max);
    *aabbCenter = _mm_mul_ps(_mm_shuffle_ps(hkQuadRealHalf, hkQuadRealHalf, 0), *aabbCenter);
    *extents = _mm_sub_ps(aabb.max, aabb.min);

    const float one = kFloat_1_copy10;
    const float epsilon = kFloat_1p192093em7;
    float invZ = one;
    if (extents->m128_f32[2] > epsilon)
        invZ = one / extents->m128_f32[2];
    float invY = one;
    if (extents->m128_f32[1] > epsilon)
        invY = one / extents->m128_f32[1];
    float invX = one;
    if (extents->m128_f32[0] > epsilon)
        invX = one / extents->m128_f32[0];

    Struct_1411194e0_matrix3 scale;
    scale.col[0] = _mm_setzero_ps();
    scale.col[1] = _mm_setzero_ps();
    scale.col[2] = _mm_setzero_ps();
    scale.col[0].m128_f32[0] = invX;
    scale.col[1].m128_f32[1] = invY;
    scale.col[2].m128_f32[2] = invZ;

    for (int i = 0; i < vertices->size; ++i) {
        const __m128 zero = _mm_setzero_ps();
        const __m128 c0 = _mm_set_ss(kVec4_Zero_copy2);
        const __m128 offset = _mm_sub_ps(vertices->data[i], *aabbCenter);

        Struct_1411194e0_matrix3 m;
        m.col[0] = SetVector(offset, c0, c0, zero);
        const __m128 c1 = _mm_set_ss(DAT_1419ba674);
        m.col[1] = SetVector(_mm_shuffle_ps(offset, offset, 0x55), c1, c1, zero);
        const __m128 c2 = _mm_set_ss(DAT_1419ba678);
        m.col[2] = SetVector(_mm_shuffle_ps(offset, offset, 0xAA), c2, c2, zero);

        hkMatrix3_mul_ab1a0(m.col, &scale);

        vertices->data[i] = SetVector(_mm_set_ss(m.col[0].m128_f32[0]), _mm_set_ss(m.col[1].m128_f32[0]),
                                      _mm_set_ss(m.col[2].m128_f32[0]), _mm_setzero_ps());
    }
}
