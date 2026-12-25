// name: hkcdRayBundle::set  // src: GUESS (confidence: low) (packs four rays into the structure-of-arrays bundle sub_14113b210 walks the tree with; called by sub_14115dd90)
// sub_14115cab0: transposes four (origin, inverse direction) vector pairs into a bundle of x, y and z rows for origins
// and directions, stores the lane mask after them and returns the bundle.
#include <xmmintrin.h>

namespace {
// four rays in structure-of-arrays form; src: SHAPE (the same layout sub_14113b210 reads)
struct alignas(16) Struct_14115cab0_bundle {
    __m128 origin[3];                   // 00  // src: GUESS (confidence: medium) (x, y, z of the four origins)
    __m128 direction[3];                // 30  // src: GUESS (confidence: medium) (x, y, z of the four inverse directions)
    int activeMask;                     // 60  // src: GUESS (confidence: medium) (bit per live ray)
};
static_assert(sizeof(Struct_14115cab0_bundle) == 0x70, "Struct_14115cab0_bundle layout");

// rows x, y, z of the four vectors a, b, c, d
static __forceinline void Transpose3(__m128 a, __m128 b, __m128 c, __m128 d, __m128* rows) {
    const __m128 abLow = _mm_shuffle_ps(a, b, 0x44);   // a.x a.y b.x b.y
    const __m128 abHigh = _mm_shuffle_ps(a, b, 0xEE);  // a.z a.w b.z b.w
    const __m128 cdLow = _mm_shuffle_ps(c, d, 0x44);
    const __m128 cdHigh = _mm_shuffle_ps(c, d, 0xEE);
    rows[0] = _mm_shuffle_ps(abLow, cdLow, 0x88);    // a.x b.x c.x d.x
    rows[1] = _mm_shuffle_ps(abLow, cdLow, 0xDD);    // a.y b.y c.y d.y
    rows[2] = _mm_shuffle_ps(abHigh, cdHigh, 0x88);  // a.z b.z c.z d.z
}
}  // namespace

extern "C" Struct_14115cab0_bundle* sub_14115cab0(Struct_14115cab0_bundle* bundle /* src: GUESS (high) */,
                                                  const __m128* origin0 /* src: GUESS (high) */, const __m128* direction0 /* src: GUESS (high) */,
                                                  const __m128* origin1 /* src: GUESS (high) */, const __m128* direction1 /* src: GUESS (high) */,
                                                  const __m128* origin2 /* src: GUESS (high) */, const __m128* direction2 /* src: GUESS (high) */,
                                                  const __m128* origin3 /* src: GUESS (high) */, const __m128* direction3 /* src: GUESS (high) */,
                                                  int activeMask /* src: GUESS (high) */) {
    Transpose3(*origin0, *origin1, *origin2, *origin3, bundle->origin);
    Transpose3(*direction0, *direction1, *direction2, *direction3, bundle->direction);
    bundle->activeMask = activeMask;
    return bundle;
}
