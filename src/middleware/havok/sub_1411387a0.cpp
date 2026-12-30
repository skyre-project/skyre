// name: hkcdRay4Bundle::setFromRays  // src: GUESS (confidence: low) (builds a four-wide SoA ray bundle from four from/to pairs, like Havok's hkcdRayBundle)
// sub_1411387a0: transposes four ray start points into x/y/z lanes of the bundle, computes the reciprocal of each
// direction lane (with a fixed value where a component is zero) and stores the extra int at +0x60.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// the bundle this function fills; src: SHAPE (unk<offset>)
struct Struct_1411387a0_rayBundle {
    __m128 start[3];                    // 00  // src: GUESS (confidence: medium) (x, y, z lanes of the four "from" points)
    __m128 invDir[3];                   // 30  // src: GUESS (confidence: medium) (reciprocal of (to - from) per lane)
    int flags;                          // 60  src: GUESS (low)
    unsigned char _pad_64[0xC];
};
static_assert(sizeof(Struct_1411387a0_rayBundle) == 0x70, "Struct_1411387a0_rayBundle layout");
static_assert(offsetof(Struct_1411387a0_rayBundle, invDir) == 0x30, "invDir offset");
static_assert(offsetof(Struct_1411387a0_rayBundle, flags) == 0x60, "unk60 offset");

// Puts the x, y and z components of four points into one lane vector each.
static __forceinline void TransposeXYZ(__m128 p0, __m128 p1, __m128 p2, __m128 p3, __m128* xyz) {
    const __m128 low01 = _mm_shuffle_ps(p0, p1, 0x44);
    const __m128 low23 = _mm_shuffle_ps(p2, p3, 0x44);
    const __m128 high01 = _mm_shuffle_ps(p0, p1, 0xEE);
    const __m128 high23 = _mm_shuffle_ps(p2, p3, 0xEE);
    xyz[0] = _mm_shuffle_ps(low01, low23, 0x88);
    xyz[1] = _mm_shuffle_ps(low01, low23, 0xDD);
    xyz[2] = _mm_shuffle_ps(high01, high23, 0x88);
}
}

extern "C" __m128 DAT_1419ba670;  // compared against: zero lanes
extern "C" __m128 DAT_1419ba680;  // divisor used instead of zero
extern "C" __m128 DAT_1419ba820;  // result for a zero direction component

extern "C" Struct_1411387a0_rayBundle* sub_1411387a0(Struct_1411387a0_rayBundle* out /* src: GUESS (high) */,
                                                     const __m128* from0 /* src: GUESS (high) */, const __m128* to0 /* src: GUESS (high) */,
                                                     const __m128* from1 /* src: GUESS (high) */, const __m128* to1 /* src: GUESS (high) */,
                                                     const __m128* from2 /* src: GUESS (high) */, const __m128* to2 /* src: GUESS (high) */,
                                                     const __m128* from3 /* src: GUESS (high) */, const __m128* to3 /* src: GUESS (high) */,
                                                     int value /* src: GUESS (low) */) {
    const __m128 zeroResult = DAT_1419ba820;
    alignas(16) __m128 end[3];

    out->flags = value;
    TransposeXYZ(*from0, *from1, *from2, *from3, out->start);
    TransposeXYZ(*to0, *to1, *to2, *to3, end);

    for (int i = 0; i < 3; ++i) {
        const __m128 dir = _mm_sub_ps(end[i], out->start[i]);
        const __m128 isZero = _mm_cmpeq_ps(dir, kVec4_Zero_copy2);
        const __m128 divisor = _mm_or_ps(_mm_andnot_ps(isZero, dir), _mm_and_ps(isZero, kVec4_1_copy3));
        const __m128 estimate = _mm_rcp_ps(divisor);
        const __m128 refined = _mm_sub_ps(_mm_add_ps(estimate, estimate), _mm_mul_ps(_mm_mul_ps(estimate, divisor), estimate));
        out->invDir[i] = _mm_or_ps(_mm_andnot_ps(isZero, refined), _mm_and_ps(zeroResult, isZero));
    }
    return out;
}
