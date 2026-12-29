// name: hkpCharacterProxy::moveToLinearCastHitPosition  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; the fraction of the path up to the hit less the keep distance, and the position there)
// sub_140ba0ae0: blend factor from a3->w minus a penetration term; lerp a5 toward a4; returns factor * a2[2].x
#include "types/ahkpCharacterProxy.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b5be28[];
extern "C" char DAT_1417e2820[];
extern "C" char DAT_14183dd50[];

extern "C" __m128 sub_140ba0ae0(ahkpCharacterProxy* self, const __m128* simplexOut /* src: GUESS (low) */, const __m128* point /* src: GUESS (low) */, const __m128* castIn /* src: GUESS (low) */, __m128* pos /* src: GUESS (low) */) {
    float w = ((const float*)point)[3];
    __m128 sq = _mm_mul_ps(*simplexOut, *simplexOut);
    float s = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq);
    s = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xAA)) + s;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
    __m128 dv = _mm_mul_ps(point[1], *simplexOut);
    float d = _mm_cvtss_f32(_mm_shuffle_ps(dv, dv, 0x55)) + _mm_cvtss_f32(dv);
    d = _mm_cvtss_f32(_mm_shuffle_ps(dv, dv, 0xAA)) + d;
    float inv = *(float*)kFloat_1_copy10 / len;
    float t = *(float*)kFloat_Neg1 / (inv * d);
    t = t * self->keepDistance;
    t = t * inv;
    float f = w - t;
    f = f < *(float*)kFloat_1_copy10 ? f : *(float*)kFloat_1_copy10;
    f = f > 0.0f ? f : 0.0f;
    __m128 fv = _mm_set1_ps(f);
    *pos = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(*(const __m128*)kVec4_1_copy2, fv), *pos), _mm_mul_ps(*castIn, fv));
    return _mm_set_ss(f * ((const float*)&simplexOut[2])[0]);
}
