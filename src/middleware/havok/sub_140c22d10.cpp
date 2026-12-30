// name: hkBallSocketConstraintBuildJacobian  // src: GUESS (confidence: medium) (the schema of a ball-socket atom: one 3D entry, or three linear ones by the solving method)
// sub_140c22d10: builds Havok constraint solver schema entries (type 0x10 or 3x 0x05/0x06)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c22d10_m128_u64_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c22d10_m128_u64_h {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c22d10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c22d10_a1 {
    unsigned char _pad_0[0x2];
    unsigned char modelType;  // 02  src: GUESS (low)
    unsigned char _pad_3[0x1];
    unsigned char strengthIndex;  // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    float limit;                        // 08  src: GUESS (low)
    float scaleFactor;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140c22d10_a1) == 0x10, "Struct_140c22d10_a1 layout");
}

extern "C" float DAT_141829400;
extern "C" float DAT_141867468;
extern "C" char DAT_1419ba680[];
extern "C" char DAT_1419ba7e0[];
extern "C" float DAT_1419ba8c0[];
extern "C" __m128 DAT_14325a850[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140c22d10(
    Struct_140c22d10_a1* config /* src: GUESS (medium) */,
    __m128* jacobian /* src: GUESS (medium) */,
    __m128* transformA /* src: GUESS (medium) */,
    __m128* transformB /* src: GUESS (medium) */,
    __m128* dirA /* src: GUESS (medium) */,
    __m128* dirB /* src: GUESS (medium) */,
    int a7,
    __m128* pairInfo /* src: GUESS (medium) */,
    __m128** outCursor /* src: GUESS (medium) */) {
    (void)a7;
    if (config->modelType != 1) {
        __m128 eps = _mm_castsi128_ps(_mm_set1_epi32(0x34000000));
        __m128* out = *outCursor;
        __m128 dirVecA = *dirA;
        __m128 dirVecB = *dirB;

        __m128 sq5 = _mm_mul_ps(dirVecA, dirVecA);
        __m128 sq6 = _mm_mul_ps(dirVecB, dirVecB);

        __m128 sum5 = _mm_add_ss(_mm_add_ss(_mm_shuffle_ps(sq5, sq5, 0x55), sq5), _mm_shuffle_ps(sq5, sq5, 0xAA));
        __m128 sum6 = _mm_add_ss(_mm_add_ss(_mm_shuffle_ps(sq6, sq6, 0x55), sq6), _mm_shuffle_ps(sq6, sq6, 0xAA));

        __m128 len5 = _mm_shuffle_ps(sum5, sum5, 0);
        len5 = _mm_sqrt_ss(len5);
        len5 = _mm_shuffle_ps(len5, len5, 0);

        __m128 rcp5 = _mm_rcp_ps(len5);
        __m128 mask5 = _mm_cmplt_ps(eps, len5);

        __m128 len6 = _mm_shuffle_ps(sum6, sum6, 0);
        len6 = _mm_sqrt_ss(len6);
        len6 = _mm_shuffle_ps(len6, len6, 0);

        __m128 rcp6 = _mm_rcp_ps(len6);
        __m128 mask6 = _mm_cmplt_ps(eps, len6);

        __m128 nr5 = _mm_sub_ps(_mm_add_ps(rcp5, rcp5), _mm_mul_ps(_mm_mul_ps(len5, rcp5), rcp5));
        __m128 nr6 = _mm_sub_ps(_mm_add_ps(rcp6, rcp6), _mm_mul_ps(_mm_mul_ps(len6, rcp6), rcp6));

        __m128 norm5 = _mm_or_ps(_mm_and_ps(_mm_mul_ps(nr5, dirVecA), mask5), _mm_andnot_ps(mask5, _mm_load_ps((const float*)kVec4_1_0_0_0_copy2)));
        __m128 res5 = _mm_shuffle_ps(norm5, _mm_unpackhi_ps(norm5, len5), 0xC4);
        __m128 w5 = _mm_shuffle_ps(res5, res5, 0xFF);
        out[1] = res5;

        __m128 norm6 = _mm_or_ps(_mm_and_ps(_mm_mul_ps(nr6, dirVecB), mask6), _mm_andnot_ps(mask6, _mm_load_ps((const float*)kVec4_1_0_0_0_copy2)));
        __m128 res6 = _mm_shuffle_ps(norm6, _mm_unpackhi_ps(norm6, len6), 0xC4);
        out[2] = res6;
        __m128 w6 = _mm_shuffle_ps(res6, res6, 0xFF);

        __m128* bodyA = (__m128*)jacobian[3].m128_u64[0];
        __m128* bodyB = (__m128*)jacobian[3].m128_u64[1];
        __m128 c12 = _mm_set_ss(config->scaleFactor);
        c12 = _mm_shuffle_ps(c12, c12, 0);

        __m128 bA3 = bodyA[3];
        __m128 bB3 = bodyB[3];

        __m128 maxA = _mm_max_ps(_mm_max_ps(_mm_shuffle_ps(bA3, bA3, 0), _mm_shuffle_ps(bA3, bA3, 0x55)), _mm_shuffle_ps(bA3, bA3, 0xAA));
        __m128 maxB = _mm_max_ps(_mm_max_ps(_mm_shuffle_ps(bB3, bB3, 0), _mm_shuffle_ps(bB3, bB3, 0x55)), _mm_shuffle_ps(bB3, bB3, 0xAA));

        __m128 eps2 = _mm_castsi128_ps(_mm_set1_epi32(0x34000000));

        __m128 pA = _mm_mul_ps(_mm_shuffle_ps(maxA, maxA, 0), w5);
        __m128 pB = _mm_mul_ps(_mm_shuffle_ps(maxB, maxB, 0), w6);
        pA = _mm_mul_ps(_mm_shuffle_ps(pA, pA, 0), c12);
        pB = _mm_mul_ps(_mm_shuffle_ps(pB, pB, 0), c12);
        pA = _mm_shuffle_ps(pA, pA, 0);
        pB = _mm_shuffle_ps(pB, pB, 0);

        __m128 mA = _mm_cmplt_ps(eps2, pA);
        __m128 rA = _mm_rcp_ps(pA);
        __m128 mB = _mm_cmplt_ps(eps2, pB);
        __m128 rB = _mm_rcp_ps(pB);

        __m128 nrA = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(rA, rA), _mm_mul_ps(_mm_mul_ps(rA, pA), rA)), _mm_shuffle_ps(bA3, bA3, 0xFF));
        __m128 nrB = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(rB, rB), _mm_mul_ps(_mm_mul_ps(rB, pB), rB)), _mm_shuffle_ps(bB3, bB3, 0xFF));

        __m128 c8 = _mm_set_ss(config->limit);
        c8 = _mm_shuffle_ps(c8, c8, 0);

        __m128 f50 = _mm_set_ss(jacobian[5].m128_f32[0] * jacobian[0].m128_f32[2]);

        __m128 cap = _mm_castsi128_ps(_mm_load_si128((const __m128i*)kVec4_1_copy3));

        __m128 clA = _mm_min_ps(_mm_or_ps(_mm_and_ps(_mm_shuffle_ps(nrA, nrA, 0), mA), _mm_andnot_ps(mA, cap)), cap);
        __m128 finA = _mm_mul_ps(_mm_shuffle_ps(clA, clA, 0), w5);

        __m128 clB = _mm_min_ps(_mm_or_ps(_mm_and_ps(_mm_shuffle_ps(nrB, nrB, 0), mB), _mm_andnot_ps(mB, cap)), cap);
        __m128 finB = _mm_mul_ps(_mm_shuffle_ps(clB, clB, 0), w6);

        __m128 cmp8 = _mm_cmple_ps(_mm_castsi128_ps(_mm_set1_epi32(0x5f7ffff0)), c8);
        __m128 c8sq = _mm_mul_ps(c8, c8);
        __m128 sel8 = _mm_or_ps(_mm_andnot_ps(cmp8, _mm_shuffle_ps(c8sq, c8sq, 0)), _mm_and_ps(cmp8, c8));
        out[0] = _mm_shuffle_ps(sel8, sel8, 0);

        __m128 pairAB = _mm_shuffle_ps(_mm_shuffle_ps(finA, finA, 0), _mm_shuffle_ps(finB, finB, 0), 0x44);
        __m128 pair50 = _mm_shuffle_ps(_mm_shuffle_ps(f50, f50, 0), *pairInfo, 0x44);
        out[3] = _mm_shuffle_ps(pair50, pairAB, 0x88);

        volatile long* counter = (volatile long*)jacobian[8].m128_u64[0];
        __m128 diff = _mm_sub_ps(transformA[3], transformB[3]);
        if (counter) {
            __m128 dsq = _mm_mul_ps(diff, diff);
            __m128 dsum = _mm_add_ss(_mm_add_ss(_mm_shuffle_ps(dsq, dsq, 0x55), dsq), _mm_shuffle_ps(dsq, dsq, 0xAA));
            __m128 dchk = _mm_sub_ps(jacobian[6], _mm_shuffle_ps(dsum, dsum, 0));
            if ((_mm_movemask_ps(_mm_shuffle_ps(dchk, dchk, 0)) & 1) != 0) {
                uint32_t idx = _InterlockedExchangeAdd(counter, 1);
                if (idx < 0x80)
                    *&((uint64_t*)((Struct_140c22d10_m128_u64_h*)jacobian[8].m128_u64[0])->entries)[idx] = jacobian[7].m128_u64[0];
            }
        }

        out[0].m128_f32[0] = out[0].m128_f32[0] + kFloat_1p192093em7;
        out[0].m128_i8[0] = 0x10;
        *outCursor = out + 4;
        return out + 4;
    } else {
        __m128* bodyA = (__m128*)jacobian[3].m128_u64[0];
        __m128* bodyB = (__m128*)jacobian[3].m128_u64[1];
        uint8_t idx4 = config->strengthIndex;

        __m128 posB = transformB[3];
        __m128 angA = bodyA[2];
        __m128 relB = _mm_sub_ps(posB, bodyB[7]);
        __m128 posA = transformA[3];
        __m128 relA = _mm_sub_ps(posA, bodyA[7]);
        __m128 diffBA = _mm_sub_ps(posB, posA);

        __m128 a45_lo = _mm_unpacklo_ps(bodyA[4], bodyA[5]);
        __m128 a45_hi = _mm_unpackhi_ps(bodyA[4], bodyA[5]);
        __m128 dirB = bodyA[6];
        __m128 colA2 = _mm_shuffle_ps(a45_hi, dirB, 0xE4);
        __m128 colA0 = _mm_movelh_ps(a45_lo, dirB);
        __m128 colA1 = _mm_shuffle_ps(_mm_movehl_ps(colA0, a45_lo), dirB, 0xD4);

        __m128* out = *outCursor;
        float limit = config->limit;

        __m128 scale = _mm_set_ss(str_Empty_11[idx4] / jacobian[2].m128_f32[0]);
        scale = _mm_shuffle_ps(scale, scale, 0);

        __m128 wA = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(colA1, _mm_shuffle_ps(angA, angA, 0x55)), _mm_mul_ps(_mm_shuffle_ps(angA, angA, 0), colA0)),
            _mm_mul_ps(_mm_shuffle_ps(angA, angA, 0xAA), colA2));

        __m128 b6 = bodyB[6];
        __m128 b45_hi = _mm_unpackhi_ps(bodyB[4], bodyB[5]);
        __m128 b45_lo = _mm_unpacklo_ps(bodyB[4], bodyB[5]);
        __m128 colB2 = _mm_shuffle_ps(b45_hi, b6, 0xE4);
        __m128 colB0 = _mm_movelh_ps(b45_lo, b6);
        __m128 colB1 = _mm_shuffle_ps(_mm_movehl_ps(colB0, b45_lo), b6, 0xD4);
        __m128 angB = bodyB[2];

        __m128 wB = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(colB1, _mm_shuffle_ps(angB, angB, 0x55)), _mm_mul_ps(_mm_shuffle_ps(angB, angB, 0), colB0)),
            _mm_mul_ps(_mm_shuffle_ps(angB, angB, 0xAA), colB2));

        __m128 crossB = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(wB, wB, 0xD2), _mm_shuffle_ps(relB, relB, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(wB, wB, 0xC9), _mm_shuffle_ps(relB, relB, 0xD2)));

        __m128 crossA = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(wA, wA, 0xD2), _mm_shuffle_ps(relA, relA, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(wA, wA, 0xC9), _mm_shuffle_ps(relA, relA, 0xD2)));

        __m128 velErr = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(crossB, scale), diffBA), _mm_mul_ps(crossA, scale));
        __m128 savedErr = velErr;

        volatile long* counter = (volatile long*)jacobian[8].m128_u64[0];
        if (counter) {
            __m128 esq = _mm_mul_ps(velErr, velErr);
            __m128 esum = _mm_add_ss(_mm_add_ss(_mm_shuffle_ps(esq, esq, 0x55), esq), _mm_shuffle_ps(esq, esq, 0xAA));
            __m128 echk = _mm_sub_ps(jacobian[6], _mm_shuffle_ps(esum, esum, 0));
            if ((_mm_movemask_ps(_mm_shuffle_ps(echk, echk, 0)) & 1) != 0) {
                uint32_t idx = _InterlockedExchangeAdd(counter, 1);
                if (idx < 0x80)
                    *&((uint64_t*)((Struct_140c22d10_m128_u64_h*)jacobian[8].m128_u64[0])->entries)[idx] = jacobian[7].m128_u64[0];
            }
        }

        __m128* axis = hkTransformIdentity;
        for (int64_t i = 0; i < 3; ++i) {
            float f24 = jacobian[2].m128_f32[1];
            float f20 = jacobian[2].m128_f32[0];
            *out = *axis;
            __m128 ax = *axis;
            __m128 rA = _mm_sub_ps(transformA[3], bodyA[7]);
            __m128 rB = _mm_sub_ps(transformB[3], bodyB[7]);

            __m128 ax_d2 = _mm_shuffle_ps(ax, ax, 0xD2);
            __m128 ax_c9 = _mm_shuffle_ps(ax, ax, 0xC9);

            __m128 cB = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(rB, rB, 0xD2), ax_c9),
                _mm_mul_ps(_mm_shuffle_ps(rB, rB, 0xC9), ax_d2));
            __m128 cA = _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(rA, rA, 0xC9), ax_d2),
                _mm_mul_ps(_mm_shuffle_ps(rA, rA, 0xD2), ax_c9));

            __m128 jA = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cA, cA, 0), bodyA[4]), _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0x55), bodyA[5])),
                _mm_mul_ps(_mm_shuffle_ps(cA, cA, 0xAA), bodyA[6]));
            out[1] = jA;

            __m128 jB = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(cB, cB, 0), bodyB[4]), _mm_mul_ps(_mm_shuffle_ps(cB, cB, 0x55), bodyB[5])),
                _mm_mul_ps(_mm_shuffle_ps(cB, cB, 0xAA), bodyB[6]));
            out[2] = jB;

            __m128 invA = bodyA[3];
            __m128 invSum = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(jB, jB), bodyB[3]), _mm_mul_ps(_mm_mul_ps(jA, jA), invA));
            __m128 combined = _mm_shuffle_ps(invSum, _mm_unpackhi_ps(invSum, _mm_add_ps(invA, bodyB[3])), 0xC4);
            __m128 hsum1 = _mm_add_ps(_mm_shuffle_ps(combined, combined, 0x4E), combined);
            __m128 hsum2 = _mm_add_ps(_mm_shuffle_ps(hsum1, hsum1, 0xB1), hsum1);

            float sp0 = _mm_cvtss_f32(hsum2);
            float diag = sp0 + kFloat_1p192093em7;
            out[2].m128_f32[3] = diag;
            out[1].m128_f32[3] = f24 / diag;

            __m128 dproj = _mm_mul_ps(_mm_sub_ps(transformB[3], transformA[3]), *axis);
            __m128 dsum = _mm_add_ss(_mm_add_ss(_mm_shuffle_ps(dproj, dproj, 0x55), dproj), _mm_shuffle_ps(dproj, dproj, 0xAA));
            float sp4 = _mm_cvtss_f32(dsum);
            out[0].m128_f32[3] = sp4 * f20;
            out[0].m128_f32[3] = savedErr.m128_f32[i] * jacobian[2].m128_f32[0];
            out[0].m128_f32[0] = out[0].m128_f32[0] + kFloat_1p192093em7;

            if (limit == kFloat_3p40282e38) {
                out[0].m128_i8[0] = 5;
            } else {
                out[0].m128_i8[0] = 6;
                out[2].m128_f32[3] = limit;
            }

            out += 3;
            ++axis;
        }
        *outCursor = out;
        return axis;
    }
}
