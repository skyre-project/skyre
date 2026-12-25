// name: hkpBallSocketChain_BuildJacobians_WithErrorLimit  // src: GUESS (confidence: medium) (the three rows of a link, with the position error cut to the largest allowed one)
// sub_140c23fc0 -- ball-socket chain link jacobians with a position-error limit: builds the 3 axis rows with
// sub_140c22a30, then takes their position errors e = (row0.w, row3.w, row6.w). When |e| exceeds maxErr * in->f20
// (tau), both pivots are pulled toward their centers of mass by f = sqrt(sqrt(maxErr * tau / |e|)):
// p = (1 - f) * com + f * pivot, and the 9 rows are rebuilt from those pivots (same math as sub_140c22a30); finally
// the three error terms are the ORIGINAL errors scaled by f. Called by hkpBallSocketChainData::buildJacobian
// (sub_140b769a0). Written from the retail asm (operation order kept: SIMD bit-exact).
#include "types/Struct_140c22a30.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_14325a850[3];  // world basis
extern "C" __m128 DAT_14183dd50;  // (1,1,1,1)
extern "C" float DAT_141829400;  // epsilon
extern "C" __m128* hkpBallSocketChain_BuildJacobians(const __m128* posA, const __m128* posB, Struct_140c22a30* in, __m128* out);

extern "C" void sub_140c23fc0(const __m128* posA, const __m128* posB, float maxErr, Struct_140c22a30* in, __m128* out) {
    const __m128* accA = (const __m128*)in->unk30;
    const __m128* accB = (const __m128*)in->unk38;
    hkpBallSocketChain_BuildJacobians(posA, posB, in, out);
    float e0 = ((float*)&out[0])[3];
    float e1 = ((float*)&out[3])[3];
    float e2 = ((float*)&out[6])[3];
    float limit = maxErr * in->unk20;
    __m128 ev = _mm_setr_ps(e0, e1, e2, 0.0f);
    __m128 sq = _mm_mul_ps(ev, ev);
    float l2 = _mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0xaa)) +
               (_mm_cvtss_f32(_mm_shuffle_ps(sq, sq, 0x55)) + _mm_cvtss_f32(sq));
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(l2)));
    if (len > limit) {
        float ratio = limit / len;
        float f = _mm_cvtss_f32(_mm_sqrt_ss(_mm_sqrt_ss(_mm_set_ss(ratio))));
        __m128 fv = _mm_set1_ps(f);
        __m128 one = kVec4_1_copy2;
        __m128 pA = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, fv), accA[7]), _mm_mul_ps(*posA, fv));
        __m128 pB = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, fv), accB[7]), _mm_mul_ps(*posB, fv));
        __m128 dAB = _mm_sub_ps(pB, pA);
        const float eps = kFloat_1p192093em7;
        const __m128* axis = hkTransformIdentity;
        __m128* row = out + 1;
        for (int i = 3; i; --i, ++axis, row += 3) {
            float damping = *(const float*)&in->unk24;
            float tau = *(const float*)&in->unk20;
            row[-1] = *axis;
            __m128 rB = _mm_sub_ps(pB, accB[7]);
            __m128 rA = _mm_sub_ps(pA, accA[7]);
            __m128 e = *axis;
            __m128 eYZX = _mm_shuffle_ps(e, e, 0xc9);
            __m128 eZXY = _mm_shuffle_ps(e, e, 0xd2);
            __m128 cB = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rB, rB, 0xd2), eYZX),
                                   _mm_mul_ps(_mm_shuffle_ps(rB, rB, 0xc9), eZXY));
            __m128 cA = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rA, rA, 0xc9), eZXY),
                                   _mm_mul_ps(_mm_shuffle_ps(rA, rA, 0xd2), eYZX));
            __m128 angA = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cA, cA, 0x55), accA[5]),
                                                _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0x00), accA[4])),
                                     _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0xaa), accA[6]));
            row[0] = angA;
            __m128 angB = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cB, cB, 0x00), accB[4]),
                                                _mm_mul_ps(_mm_shuffle_ps(cB, cB, 0x55), accB[5])),
                                     _mm_mul_ps(_mm_shuffle_ps(cB, cB, 0xaa), accB[6]));
            row[1] = angB;
            __m128 invA = accA[3];
            __m128 v = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(angB, angB), accB[3]),
                                  _mm_mul_ps(_mm_mul_ps(angA, angA), invA));
            __m128 masses = _mm_add_ps(invA, accB[3]);
            v = _mm_shuffle_ps(v, _mm_unpackhi_ps(v, masses), 0xc4);
            __m128 h = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4e), v);
            h = _mm_add_ps(_mm_shuffle_ps(h, h, 0xb1), h);
            float s = _mm_cvtss_f32(h) + eps;
            ((float*)&row[0])[3] = damping / s;
            ((float*)&row[1])[3] = s;
            __m128 d = _mm_mul_ps(dAB, *axis);
            float err = _mm_cvtss_f32(_mm_shuffle_ps(d, d, 0xaa)) +
                        (_mm_cvtss_f32(_mm_shuffle_ps(d, d, 0x55)) + _mm_cvtss_f32(d));
            ((float*)&row[-1])[3] = err * tau;
        }
        ((float*)&out[0])[3] = e0 * f;
        ((float*)&out[3])[3] = e1 * f;
        ((float*)&out[6])[3] = e2 * f;
    }
}
