// name: hkpPlaneShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpPlaneShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// Transform OBB to Aabb with radius inflation
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_141864da0;

extern "C" void sub_140b3a370(const __m128* a1, const __m128* a2, float a3, __m128* a4) {
    __m128 mask = kMask_AllA_copy2;
    __m128 rad = _mm_set_ss(a3);
    __m128 ext = a1[4];

    __m128 ex = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0x00), a2[0]), mask);
    __m128 ey = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0x55), a2[1]), mask);
    __m128 ez = _mm_and_ps(_mm_mul_ps(_mm_shuffle_ps(ext, ext, 0xAA), a2[2]), mask);
    __m128 r4 = _mm_shuffle_ps(rad, rad, 0x00);

    __m128 half = _mm_add_ps(_mm_add_ps(ex, ey), _mm_add_ps(ez, r4));

    __m128 c = a1[3];
    __m128 cx = _mm_mul_ps(_mm_shuffle_ps(c, c, 0x00), a2[0]);
    __m128 cy = _mm_mul_ps(_mm_shuffle_ps(c, c, 0x55), a2[1]);
    __m128 cz = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(c, c, 0xAA), a2[2]), a2[3]);

    __m128 center = _mm_add_ps(_mm_add_ps(cx, cy), cz);

    a4[0] = _mm_add_ps(_mm_xor_ps(half, kMask_AllS), center);
    a4[1] = _mm_add_ps(center, half);
}
