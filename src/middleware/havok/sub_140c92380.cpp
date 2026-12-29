// name: hkpBoxBoxCollisionDetection::checkIntersection  // src: GUESS (confidence: medium) (separating axis test of two boxes: the best feature pair, corrected up to 8 times, and its distance)
// sub_140c92380: OBB separating-axis feature selection and contact evaluation
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c92380_a2_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140c92380_a2_el {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x2];          // 02
};
}

namespace {
// Struct_140c92380_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c92380_a2 {
    unsigned char _pad_0[0x21];
    unsigned char unk21;  // 21
};
static_assert(sizeof(Struct_140c92380_a2) == 0x22, "Struct_140c92380_a2 layout");
}

extern "C" void hkpBoxBoxCollisionDetection_isValidEdgeEdge(__m128* self, uint8_t* outFlag, __m128* point);  // 140c92f10

extern "C" char DAT_1417f3db0[];
extern "C" char DAT_141864da0[];
extern "C" char DAT_1419e6b60[];
extern "C" char DAT_141a1b180[];
// DAT_141a1b1b0: retail .rdata constant 0xb727c5ac x4, not in initdata -> literal
extern "C" char DAT_141b5c730[];
extern "C" int64_t sub_140c92380(__m128* a1, Struct_140c92380_a2* manifold /* src: GUESS (low) */, uint8_t* feature /* src: GUESS (low) */, __m128* a4) {
    int retries = 8;
    volatile float stackFloat;
    __m128 vecA;
    __m128 vecB;
    uint8_t hitFlag[8];

    __m128 negMaskScalar = _mm_load_ss((float*)kMask_AllS_copy3);
    __m128 zero = _mm_setzero_ps();

    while (true) {
        float bestVal = a1[0x10].m128_f32[0];
        int bestIdx = 0;

        if (a1[0x10].m128_f32[1] > bestVal) {
            bestIdx = 1;
            bestVal = a1[0x10].m128_f32[1];
        }
        if (a1[0x10].m128_f32[2] > bestVal) {
            bestIdx = 2;
            bestVal = a1[0x10].m128_f32[2];
        }
        if (a1[0x11].m128_f32[0] > bestVal) {
            bestIdx = 4;
            bestVal = a1[0x11].m128_f32[0];
        }
        if (a1[0x11].m128_f32[1] > bestVal) {
            bestIdx = 5;
            bestVal = a1[0x11].m128_f32[1];
        }
        if (a1[0x11].m128_f32[2] > bestVal) {
            bestIdx = 6;
            bestVal = a1[0x11].m128_f32[2];
        }
        if (a1[0x12].m128_f32[0] > bestVal) {
            bestIdx = 8;
            bestVal = a1[0x12].m128_f32[0];
        }
        if (a1[0x12].m128_f32[1] > bestVal) {
            bestIdx = 9;
            bestVal = a1[0x12].m128_f32[1];
        }
        if (a1[0x12].m128_f32[2] > bestVal) {
            bestIdx = 10;
            bestVal = a1[0x12].m128_f32[2];
        }
        if (a1[0x13].m128_f32[0] > bestVal) {
            bestIdx = 12;
            bestVal = a1[0x13].m128_f32[0];
        }
        if (a1[0x13].m128_f32[1] > bestVal) {
            bestIdx = 13;
            bestVal = a1[0x13].m128_f32[1];
        }
        if (a1[0x13].m128_f32[2] > bestVal) {
            bestIdx = 14;
            bestVal = a1[0x13].m128_f32[2];
        }
        if (a1[0x14].m128_f32[0] > bestVal) {
            bestIdx = 16;
            bestVal = a1[0x14].m128_f32[0];
        }
        if (a1[0x14].m128_f32[1] > bestVal) {
            bestIdx = 17;
            bestVal = a1[0x14].m128_f32[1];
        }
        if (!(bestVal >= a1[0x14].m128_f32[2]))  // retail: comiss best,[+0x148]; jnc -> NaN takes the edge path
        {
            bestIdx = 18;
            goto edge_case;
        }

        if ((unsigned int)bestIdx <= 2) {
            *feature = bestIdx;
            a4[3].m128_i32[2] = bestIdx;

            __m128 col0 = _mm_load_ss(&a1[4].m128_f32[bestIdx]);
            __m128 col2 = _mm_load_ss(&a1[6].m128_f32[bestIdx]);
            __m128 col1 = _mm_load_ss(&a1[5].m128_f32[bestIdx]);
            __m128 axis = _mm_unpacklo_ps(_mm_unpacklo_ps(col0, col2), _mm_unpacklo_ps(col1, zero));

            __m128 ext;
            if (a1[0xE].m128_f32[bestIdx] < 0.0f) {
                a4[3].m128_i32[0] = 0xBF800000;
                ext = a1[9];
            } else {
                a4[3].m128_i32[0] = 0x3F800000;
                ext = _mm_xor_ps(a1[9], (*(__m128*)kMask_AllS));
            }
            a4[1] = ext;

            __m128 cmp = _mm_cmplt_ps(_mm_setzero_ps(), a1[0xF]);
            __m128 cPos = (*(__m128*)kVec4_1em5);
            __m128 sel = _mm_or_ps(
                _mm_and_ps(_mm_shuffle_ps(cPos, cPos, 0), cmp),
                _mm_andnot_ps(cmp, _mm_castsi128_ps(_mm_set1_epi32(0xb727c5ac))));
            __m128 signVec = _mm_load_ss(&a4[3].m128_f32[0]);
            signVec = _mm_shuffle_ps(signVec, signVec, 0);

            __m128 v31 = _mm_xor_ps(
                _mm_and_ps(_mm_add_ps(_mm_mul_ps(sel, signVec), axis), (*(__m128*)kMask_AllS_copy4)),
                a4[1]);
            a4[1] = v31;

            __m128 p1 = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 0x55), a1[5]);
            __m128 p0 = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 0x00), a1[4]);
            __m128 p2 = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 0xAA), a1[6]);

            stackFloat = a4[3].m128_f32[0];
            uint32_t signBits = *(volatile uint32_t*)&stackFloat;
            uint8_t flagLow = (signBits >> 28) & 8;

            *a4 = _mm_add_ps(_mm_add_ps(p1, p0), _mm_add_ps(p2, a1[7]));

            uint8_t mask = (uint8_t)((_mm_movemask_ps(_mm_cmplt_ps(a4[1], _mm_setzero_ps())) & 7) << 4) | flagLow;
            feature[1] = mask;

            int count = manifold->unk21 - 1;
            if (count >= 0) {
                uint8_t b0 = *feature;
                int64_t i = count;
                do {
                    if (*(uint8_t*)&((Struct_140c92380_a2_el*)manifold)[i].unk00 == b0 && *(uint8_t*)&((Struct_140c92380_a2_el*)manifold)[i].unk01 == mask)
                        return 1;
                    --i;
                } while (i >= 0);
            }

            if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_and_ps(*a4, (*(__m128*)kMask_AllA_copy2)), a1[0xB])) & 7) == 7) {
                int64_t c = a4[3].m128_i32[2];
                a4[3].m128_f32[1] = (a4[0].m128_f32[c] * a4[3].m128_f32[0]) - a1[8].m128_f32[c];
                return 2;
            }
            goto retry_next;
        }

        if ((unsigned int)bestIdx <= 6) {
            *feature = bestIdx;
            int64_t subIdx = bestIdx - 4;
            a4[3].m128_i32[2] = (int)subIdx + 4;
            __m128 axis = a1[subIdx + 4];

            __m128 ext;
            if (a1[0xF].m128_f32[subIdx] < 0.0f) {
                a4[3].m128_i32[0] = 0xBF800000;
                ext = _mm_xor_ps(a1[8], (*(__m128*)kMask_AllS));
            } else {
                a4[3].m128_i32[0] = 0x3F800000;
                ext = a1[8];
            }

            __m128 signScalar = _mm_load_ss(&a4[3].m128_f32[0]);
            __m128 cNeg = _mm_castsi128_ps(_mm_set1_epi32(0xb727c5ac));
            __m128 negSign = _mm_xor_ps(signScalar, negMaskScalar);
            *a4 = ext;

            cNeg = _mm_shuffle_ps(cNeg, cNeg, 0);
            __m128 cmp = _mm_cmplt_ps(_mm_setzero_ps(), a1[0xE]);
            __m128 sel = _mm_or_ps(
                _mm_and_ps(cNeg, cmp),
                _mm_andnot_ps(cmp, (*(__m128*)kVec4_1em5)));
            negSign = _mm_shuffle_ps(negSign, negSign, 0);

            _mm_store_ss((float*)&stackFloat, signScalar);
            uint32_t signBits = *(volatile uint32_t*)&stackFloat;
            uint8_t flagLow = (signBits >> 28) & 8;

            __m128 v45 = _mm_xor_ps(
                _mm_and_ps(_mm_add_ps(_mm_mul_ps(sel, negSign), axis), (*(__m128*)kMask_AllS_copy4)),
                *a4);
            *a4 = v45;

            __m128 diff = _mm_sub_ps(v45, a1[7]);
            __m128 r6 = a1[6];
            __m128 r4 = a1[4];
            __m128 hi = _mm_unpackhi_ps(r4, a1[5]);
            __m128 lo = _mm_unpacklo_ps(r4, a1[5]);
            __m128 m0 = _mm_movelh_ps(lo, r6);
            __m128 m1 = _mm_shuffle_ps(_mm_movehl_ps(m0, lo), r6, 0xD4);
            __m128 m2 = _mm_shuffle_ps(hi, r6, 0xE4);

            __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0x00), m0);
            __m128 t1 = _mm_mul_ps(m1, _mm_shuffle_ps(diff, diff, 0x55));
            __m128 t2 = _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0xAA), m2);

            uint8_t mask = (uint8_t)((_mm_movemask_ps(_mm_cmplt_ps(*a4, _mm_setzero_ps())) & 7) << 4) | flagLow;
            a4[1] = _mm_add_ps(_mm_add_ps(t1, t0), t2);
            feature[1] = mask;

            int count = manifold->unk21 - 1;
            if (count >= 0) {
                uint8_t b0 = *feature;
                int64_t i = count;
                do {
                    if (*(uint8_t*)&((Struct_140c92380_a2_el*)manifold)[i].unk00 == b0 && *(uint8_t*)&((Struct_140c92380_a2_el*)manifold)[i].unk01 == mask)
                        return 1;
                    --i;
                } while (i >= 0);
            }

            if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_and_ps(a4[1], (*(__m128*)kMask_AllA_copy2)), a1[0xC])) & 7) == 7) {
                int64_t c = a4[3].m128_i32[2] - 4;
                __m128 prod = _mm_mul_ss(_mm_load_ss(&a4[1].m128_f32[c]), _mm_load_ss(&a4[3].m128_f32[0]));
                prod = _mm_xor_ps(prod, negMaskScalar);
                prod = _mm_sub_ss(prod, _mm_load_ss(&a1[9].m128_f32[c]));
                _mm_store_ss(&a4[3].m128_f32[1], prod);
                return 2;
            }
            goto retry_next;
        }

    edge_case: {
        __m128 z = _mm_setzero_ps();
        vecA = z;
        uint32_t rel = bestIdx - 8;
        uint32_t colB = rel & 3;
        uint32_t colA = rel >> 2;
        a4[3].m128_i32[2] = colA;
        a4[3].m128_i32[3] = colB;

        vecA.m128_i32[colA] = 0x3F800000;
        __m128 u = vecA;
        __m128 v = a1[(int64_t)(int32_t)colB + 4];

        __m128 cross = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xD2), _mm_shuffle_ps(u, u, 0xC9)),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 0xC9), _mm_shuffle_ps(u, u, 0xD2)));

        __m128 prod = _mm_mul_ps(a1[0xE], cross);
        __m128 sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
        sum = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sum);
        _mm_store_ss((float*)&stackFloat, sum);

        if (stackFloat < 0.0f)
            cross = _mm_xor_ps(cross, (*(__m128*)kMask_AllS));

        __m128 r6 = a1[6];
        __m128 r4 = a1[4];
        __m128 lo = _mm_unpacklo_ps(r4, a1[5]);
        __m128 hi = _mm_unpackhi_ps(r4, a1[5]);
        *a4 = cross;

        __m128 m0 = _mm_movelh_ps(lo, r6);
        __m128 m1 = _mm_shuffle_ps(_mm_movehl_ps(m0, lo), r6, 0xD4);
        __m128 m2 = _mm_shuffle_ps(hi, r6, 0xE4);

        __m128 t1 = _mm_mul_ps(m1, _mm_shuffle_ps(cross, cross, 0x55));
        vecA = *a4;
        vecA.m128_i32[colA] = 0x3F800000;
        __m128 cmpA = _mm_cmplt_ps(vecA, z);

        __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(cross, cross, 0x00), m0);
        __m128 t2 = _mm_mul_ps(_mm_shuffle_ps(cross, cross, 0xAA), m2);
        __m128 trans = _mm_add_ps(_mm_add_ps(t1, t0), t2);
        a4[1] = trans;

        vecB = trans;
        vecB.m128_i32[(int32_t)colB] = 0x3F800000;
        int maskA = _mm_movemask_ps(cmpA);
        __m128 cmpB = _mm_cmplt_ps(vecB, z);

        uint8_t byte0 = (((uint8_t)maskA | 0xF8) << 4) | (uint8_t)colA;
        *feature = byte0;
        int maskB = _mm_movemask_ps(cmpB);
        uint8_t byte1 = (((~(uint8_t)maskB) & 7) << 4) + (uint8_t)colB;
        feature[1] = byte1;

        a4[3].m128_i32[2] = byte0;
        a4[3].m128_i32[3] = feature[1];

        int count = manifold->unk21 - 1;
        if (count >= 0) {
            uint8_t b0 = *feature;
            int64_t i = count;
            do {
                if (*(uint8_t*)&((Struct_140c92380_a2_el*)manifold)[i].unk00 == b0 && *(uint8_t*)&((Struct_140c92380_a2_el*)manifold)[i].unk01 == feature[1])
                    return 1;
                --i;
            } while (i >= 0);
        }

        hkpBoxBoxCollisionDetection_isValidEdgeEdge(a1, hitFlag, a4);
        if (hitFlag[0] != 0)
            return 2;
    }

    retry_next:
        --retries;
        a1[0x10 + ((unsigned int)bestIdx >> 2)].m128_u32[bestIdx & 3] = 0xFF7FFFEE;
        if (retries <= 0)
            return 0;
    }
}
