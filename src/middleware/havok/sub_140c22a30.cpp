// name: hkpBallSocketChain_BuildJacobians  // src: GUESS (confidence: medium) (the three linear rows of one ball-socket link in world axes)
// sub_140c22a30 -- ball-socket (3 linear axes) jacobian rows for one chain link, the plain variant: for each world axis
// e_i (the 3 basis vectors at DAT_14325a850) write 3 rows at out + 0x30*i:
//   row0 = e_i, w = dot(posB - posA, e_i) * in->f20 (position error * tau)
//   row1 = bodyA rotation (rows +0x40..+0x60) * cross(posA - comA, e_i), w = in->f24 / s
//   row2 = bodyB rotation * cross(e_i, posB - comB), w = s
//   s = sum(row1^2 * invInertiaA + row2^2 * invInertiaB) + invMassA + invMassB + FLT_EPSILON (DAT_141829400)
// in: +0x20 tau, +0x24 damping, +0x30 / +0x38 the two velocity accumulators (+0x30 inverse inertia diag / inverse
// mass in w, +0x40..+0x60 rotation, +0x70 center of mass). Callers: sub_140c23fc0 (and its stabilised variant).
// Written from the retail asm (operation order kept: SIMD bit-exact).
#include "types/Struct_140c22a30.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_14325a850[3];  // world basis (1,0,0,0) (0,1,0,0) (0,0,1,0)
extern "C" float DAT_141829400;  // epsilon added to the effective-mass denominator

extern "C" __m128* sub_140c22a30(const __m128* posA, const __m128* posB, Struct_140c22a30* in, __m128* out) {
    const __m128* accA = (const __m128*)in->unk30;
    const __m128* accB = (const __m128*)in->unk38;
    const __m128* axis = hkTransformIdentity;
    __m128* row = out + 1;
    const float eps = kFloat_1p192093em7;
    for (int i = 3; i; --i, ++axis, row += 3) {
        float damping = *(const float*)&in->unk24;
        float tau = *(const float*)&in->unk20;
        row[-1] = *axis;
        __m128 e = *axis;
        __m128 rA = _mm_sub_ps(*posA, accA[7]);
        __m128 rB = _mm_sub_ps(*posB, accB[7]);
        __m128 eYZX = _mm_shuffle_ps(e, e, 0xc9);
        __m128 eZXY = _mm_shuffle_ps(e, e, 0xd2);
        __m128 cA = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rA, rA, 0xc9), eZXY),
                               _mm_mul_ps(_mm_shuffle_ps(rA, rA, 0xd2), eYZX));
        __m128 cB = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rB, rB, 0xd2), eYZX),
                               _mm_mul_ps(_mm_shuffle_ps(rB, rB, 0xc9), eZXY));
        __m128 angA = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cA, cA, 0x00), accA[4]),
                                            _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0x55), accA[5])),
                                 _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0xaa), accA[6]));
        row[0] = angA;
        __m128 angB = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cB, cB, 0x55), accB[5]),
                                            _mm_mul_ps(_mm_shuffle_ps(cB, cB, 0x00), accB[4])),
                                 _mm_mul_ps(_mm_shuffle_ps(cB, cB, 0xaa), accB[6]));
        row[1] = angB;
        __m128 invA = accA[3];
        __m128 v = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(angA, angA), invA),
                              _mm_mul_ps(_mm_mul_ps(angB, angB), accB[3]));
        __m128 masses = _mm_add_ps(invA, accB[3]);
        v = _mm_shuffle_ps(v, _mm_unpackhi_ps(v, masses), 0xc4);  // x, y, z of v; w = invMassA + invMassB
        __m128 h = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4e), v);
        h = _mm_add_ps(_mm_shuffle_ps(h, h, 0xb1), h);
        float sumv = _mm_cvtss_f32(h);
        float s = sumv + eps;
        ((float*)&row[1])[3] = s;
        ((float*)&row[0])[3] = damping / s;
        __m128 d = _mm_mul_ps(_mm_sub_ps(*posB, *posA), *axis);
        float err = _mm_cvtss_f32(_mm_shuffle_ps(d, d, 0xaa)) +
                    (_mm_cvtss_f32(_mm_shuffle_ps(d, d, 0x55)) + _mm_cvtss_f32(d));
        ((float*)&row[-1])[3] = err * tau;
    }
    return (__m128*)accA;
}
