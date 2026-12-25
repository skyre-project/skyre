// name: hkpCylinderShape::getCollisionSpheresImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpSphereRepShape; Havok's name for it; CommonLib: GetCollisionSpheresImpl)
// Fills 18 spheres: 8 around each end cap (vertexA +0x30, vertexB +0x40) on the rim spanned by perpendicular1/2
// (+0x50 / +0x60), plus one per end pushed out along perp1 x perp2 when the cylinder is long enough
// (|B-A|^2 >= 4 r^2), where the rim is also scaled by the base radius factor (+0x2c). w = radius (+0x20).
#include "types/hkpCylinderShape.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5c730[];  // sign mask
extern "C" char DAT_1419bb0f0[];  // xyz mask
extern "C" float DAT_141b5be68;  // 4.0
extern "C" float DAT_1418e0cd0;  // 0.70710677

extern "C" __m128* sub_140b42e30(hkpCylinderShape* self, __m128* spheres) {
    float r = self->cylRadius;
    __m128 d = _mm_sub_ps((*(const __m128*)&self->vertexB), (*(const __m128*)&self->vertexA));
    d = _mm_mul_ps(d, d);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
    s = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), s);
    volatile float len2 = _mm_cvtss_f32(s);

    __m128 capOffset = _mm_setzero_ps();
    float thr = r * kFloat_4 * r;
    if (len2 >= thr) {
        capOffset = _mm_set_ss(r);
        r = r * self->cylBaseRadiusFactorForHeightFieldCollisions;
    }

    __m128 perp1 = (*(const __m128*)&self->perpendicular1);
    __m128 perp2 = *(const __m128*)&self->perpendicular2;
    __m128 rv = _mm_set_ss(r);
    rv = _mm_shuffle_ps(rv, rv, 0);
    __m128 rd = _mm_set_ss(r * kFloat_0p7071068);
    rd = _mm_shuffle_ps(rd, rd, 0);
    __m128 mask = *(const __m128*)kMask_FFF0_copy2;
    float radius = self->radius;

    __m128 o1 = _mm_and_ps(_mm_mul_ps(perp1, rv), mask);
    __m128 o2 = _mm_and_ps(_mm_mul_ps(perp2, rv), mask);
    __m128 oSum = _mm_and_ps(_mm_mul_ps(_mm_add_ps(perp2, perp1), rd), mask);
    __m128 oDiff = _mm_and_ps(_mm_mul_ps(_mm_sub_ps(perp1, perp2), rd), mask);

    const __m128* src = (const __m128*)&self->vertexA;
    __m128* out = spheres;
    for (long long n = 2; n != 0; --n) {
        union {
            __m128 q;
            float f[4];
        } c;
        c.q = *src++;
        c.f[3] = radius;
        __m128 p = c.q;
        out[0] = _mm_add_ps(p, o1);
        out[1] = _mm_add_ps(p, oSum);
        out[2] = _mm_add_ps(p, o2);
        out[3] = _mm_sub_ps(p, oDiff);
        out[4] = _mm_sub_ps(p, o1);
        out[5] = _mm_sub_ps(p, oSum);
        out[6] = _mm_sub_ps(p, o2);
        out[7] = _mm_add_ps(p, oDiff);
        out += 8;
    }

    perp2 = *(const __m128*)&self->perpendicular2;
    float capRadius = radius + _mm_cvtss_f32(capOffset);
    perp1 = *(const __m128*)&self->perpendicular1;
    __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(perp1, perp1, 0xC9), _mm_shuffle_ps(perp2, perp2, 0xD2)),
                              _mm_mul_ps(_mm_shuffle_ps(perp1, perp1, 0xD2), _mm_shuffle_ps(perp2, perp2, 0xC9)));
    __m128 pos = _mm_shuffle_ps(capOffset, capOffset, 0);
    __m128 neg = _mm_xor_ps(capOffset, *(const __m128*)kMask_AllS_copy3);
    neg = _mm_shuffle_ps(neg, neg, 0);
    spheres[16] = _mm_add_ps(_mm_mul_ps(pos, cross), (*(const __m128*)&self->vertexA));
    spheres[17] = _mm_add_ps(_mm_mul_ps(neg, cross), (*(const __m128*)&self->vertexB));
    *((float*)&spheres[16] + 3) = capRadius;
    *((float*)&spheres[17] + 3) = capRadius;
    return spheres;
}
