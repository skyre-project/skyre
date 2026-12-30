// name: hkRigidMotionUtilApplyAccumulators  // src: GUESS (confidence: medium) (takes the solver's velocities back into the motions, moves the bodies and counts still ones for deactivation)
// sub_140b860f0: Havok integrate-after-solve: copies solver accumulator velocities (stride 0x80, a3+0x10/+0x20
// lin/ang, +0x40/+0x50 integration velocities) back into each motion, integrates position/orientation,
// re-derives angular velocity for motion type 6, clamps velocities, samples deactivation; returns the min
// deactivation counter. fk01 draft reviewed against the retail asm (ntD3), jump table at 0x140b8698c.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b860f0_rbx_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b860f0_rbx_h {
    unsigned char _pad_0[0x10C];
    unsigned char maxEnergies[0x8];  // 10C  src: GUESS (medium)
};
}

namespace {
// Struct_140b860f0_cfg_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b860f0_cfg_h {
    unsigned char _pad_0[0x74];
    unsigned char distanceThresholds[0x8];  // 74  src: GUESS (medium)
};
}

namespace {
// Struct_140b860f0_rbx_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b860f0_rbx_hh {
    unsigned char _pad_0[0x120];
    unsigned char packedRotations[0x8];  // 120  src: GUESS (medium)
};
}

namespace {
// Struct_140b860f0_cfg_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b860f0_cfg_hh {
    unsigned char _pad_0[0x7C];
    unsigned char rotationThresholds[0x8];  // 7C  src: GUESS (medium)
};
}

namespace {
// Struct_140b860f0_rbx_hhh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b860f0_rbx_hhh {
    unsigned char _pad_0[0x12];
    unsigned char deactivationCounters[0x8];  // 12  src: GUESS (medium)
};
}

namespace {
// Struct_140b860f0_rbx: the fields this code uses; src: SHAPE (54 accesses, class not known)
struct Struct_140b860f0_rbx {
    unsigned char _pad_0[0x10];
    unsigned char motionType;                // 10  src: GUESS (medium)
    unsigned char deactivationTick;                // 11  src: GUESS (medium)
    unsigned short highFrequencyCounter;               // 12  src: GUESS (medium)
    unsigned short lowFrequencyCounter;               // 14  src: GUESS (medium)
    unsigned char _pad_16[0xA];
    unsigned char rotation[0x10];          // 20  src: GUESS (medium)
    unsigned char rotationAxisY[0x10];          // 30  src: GUESS (medium)
    unsigned char rotationAxisZ[0x10];          // 40  src: GUESS (medium)
    unsigned char translation[0x10];          // 50  src: GUESS (medium)
    unsigned char previousCenter[0xC];           // 60  src: GUESS (medium)
    unsigned int startTime;                 // 6C  src: GUESS (medium)
    unsigned char center[0xC];           // 70  src: GUESS (medium)
    unsigned int invDeltaTime;                 // 7C  src: GUESS (medium)
    unsigned char previousOrientation[0x10];          // 80  src: GUESS (medium)
    unsigned char orientation[0x10];          // 90  src: GUESS (medium)
    unsigned char localCenter[0x10];          // A0  src: GUESS (medium)
    unsigned char deltaRotation[0xC];           // B0  src: GUESS (medium)
    float deltaAngle;                        // BC  src: GUESS (medium)
    unsigned char objectRadius[0x8];           // C0  src: GUESS (medium)
    short timeFactor;                        // C8  src: GUESS (medium)
    unsigned char maxLinearSpeed;                // CA  src: GUESS (medium)
    unsigned char maxAngularSpeed;                // CB  src: GUESS (medium)
    unsigned char deactivationClass;                // CC  src: GUESS (medium)
    unsigned char _pad_CD[0x3];
    unsigned char inverseInertia[0x10];          // D0  src: GUESS (medium)
    unsigned char linearVelocity[0x10];          // E0  src: GUESS (medium)
    unsigned char angularVelocity[0x8];           // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140b860f0_rbx_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b860f0_rbx_el {
    unsigned char maxEnergy[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b860f0_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b860f0_a1 {
    unsigned char _pad_0[0x125];
    unsigned char deactivationFlag;  // 125  src: GUESS (low)
};
}

namespace {
// Struct_140b860f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b860f0_a2 {
    unsigned int startTime;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char deltaTime[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int invDeltaTime;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b860f0_a2) == 0x10, "Struct_140b860f0_a2 layout");
}

extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void hkVector4_setRotatedDir(__m128* out, const __m128* mat, const __m128* vec);  // 140aa7180
extern "C" uint32_t hkVector4Util_packQuaternionIntoInt32(const void* quat);  // 140c01f50

extern "C" char DAT_1417f3db0[];  // abs mask
extern "C" char DAT_141820e24[];  // 0.9f
extern "C" char DAT_1419ba490[];  // vec 0.5
extern "C" char DAT_1419ba670[];  // zero vector
extern "C" char DAT_1419ba8c0[];  // float max-velocity table
extern "C" char DAT_1419bb0f0[];  // xyz mask
extern "C" char DAT_141b5be14[];  // 0.5f
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141b5be64[];  // pi
extern "C" char DAT_14325a850[];  // zero vector (bss)

#define F32(d) (*(const float*)(d))
#define V128(d) (*(const __m128*)(d))

namespace {

// retail .rdata constants that have no initdata symbol (exact bit patterns)
alignas(16) const uint32_t kConstBits[12] = {
    0x3ea2f983u,  // DAT_141895360 1/pi
    0x3c0ccccdu,  // DAT_1419f6458
    0x3d35e52au,  // DAT_1419f645c
    0x3e05a965u,  // DAT_1419f6460
    0x3ecf817au,  // DAT_1419f6464
    0x3f52acb8u,  // DAT_1419f6468
    0u, 0u,
    0x49742400u, 0x49742400u, 0x49742400u, 0x49742400u,  // DAT_141a0d860 vec 1e6
};
#define k_DAT_141895360 (((const float*)kConstBits)[0])
#define k_DAT_1419f6458 (((const float*)kConstBits)[1])
#define k_DAT_1419f645c (((const float*)kConstBits)[2])
#define k_DAT_1419f6460 (((const float*)kConstBits)[3])
#define k_DAT_1419f6464 (((const float*)kConstBits)[4])
#define k_DAT_1419f6468 (((const float*)kConstBits)[5])
#define k_DAT_141a0d860 (*(const __m128*)&kConstBits[8])
__forceinline float hsum3(__m128 v) {
    __m128 y = _mm_shuffle_ps(v, v, 0x55);
    __m128 s = _mm_add_ss(y, v);
    __m128 z = _mm_shuffle_ps(v, v, 0xAA);
    return _mm_cvtss_f32(_mm_add_ss(z, s));
}

__forceinline __m128 mulMat3Vec(const __m128* m, __m128 v) {
    __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m[1]);
    __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m[0]);
    __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m[2]);
    return _mm_add_ps(_mm_add_ps(y, x), z);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint32_t sub_140b860f0(
    uintptr_t cfgBase /* src: GUESS (low) */,
    Struct_140b860f0_a2* stepIn /* src: GUESS (low) */,
    const __m128* srcVec /* src: GUESS (low) */,
    const uintptr_t* motionList /* src: GUESS (low) */,
    int motionCount /* src: GUESS (low) */,
    int motionOff /* src: GUESS (low) */) {
    int count = motionCount - 1;
    __m128 lastVec = _mm_castsi128_ps(_mm_load_si128((const __m128i*)kVec4_Zero_copy2));
    uint32_t minCounter = 0x7FFFFFFF;
    if (count < 0)
        return minCounter;

    intptr_t offset = motionOff;
    const __m128* cur = srcVec + 2;
    const float scale10 = k_DAT_1419f6458;
    const float one11 = F32(kFloat_1_copy10);

    do {
        uintptr_t rbx = *motionList + offset;
        __m128 rowLin;
        __m128 rowAng;

        switch (*(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->motionType) {
        case 0:
        case 6: {
            __m128 d0 = *(__m128*)&((Struct_140b860f0_rbx*)rbx)->inverseInertia[0];
            __m128 s0 = cur[0];
            __m128 rcp = _mm_rcp_ps(d0);
            __m128 nr = _mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(_mm_mul_ps(rcp, d0), rcp));
            __m128 t = _mm_mul_ps(s0, nr);
            lastVec = mulMat3Vec((const __m128*)&((Struct_140b860f0_rbx*)rbx)->rotation[0], t);
        }
        // fall through
        case 3: {
            *(__m128*)(rbx + 0xE0) = cur[-1];
            __m128 s0 = cur[0];
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(s0, s0, 0x00), *(__m128*)(rbx + 0x20));
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(s0, s0, 0x55), *(__m128*)&((Struct_140b860f0_rbx*)rbx)->rotationAxisY[0]);
            __m128 z = _mm_mul_ps(_mm_shuffle_ps(s0, s0, 0xAA), *(__m128*)&((Struct_140b860f0_rbx*)rbx)->rotationAxisZ[0]);
            *(__m128*)(rbx + 0xF0) = _mm_add_ps(_mm_add_ps(y, x), z);
            rowAng = mulMat3Vec((const __m128*)&((Struct_140b860f0_rbx*)rbx)->rotation[0], cur[3]);
            rowLin = cur[2];
            goto integrate;
        }
        case 2:
        case 7:
            *(__m128*)(rbx + 0xE0) = cur[-1];
            *(__m128*)(rbx + 0xF0) = cur[0];
            rowAng = cur[3];
            rowLin = cur[2];
            goto integrate;
        case 4:
            rowLin = *(__m128*)(rbx + 0xE0);
            rowAng = *(__m128*)&((Struct_140b860f0_rbx*)rbx)->angularVelocity[0];
        integrate: {
            uint32_t stepBits = (int32_t)*(int16_t*)&((Struct_140b860f0_rbx*)rbx)->timeFactor << 16;
            __m128 step0 = _mm_mul_ss(_mm_castsi128_ps(_mm_cvtsi32_si128(stepBits)), _mm_load_ss((const float*)&stepIn->deltaTime));
            __m128 stepVec = _mm_shuffle_ps(step0, step0, 0);

            __m128 c5 = _mm_cmplt_ps(_mm_and_ps(rowAng, V128(kMask_AllA_copy2)), k_DAT_141a0d860);
            __m128 c4 = _mm_cmplt_ps(_mm_and_ps(rowLin, V128(kMask_AllA_copy2)), k_DAT_141a0d860);
            __m128 eq5 = _mm_cmpeq_ps(rowAng, rowAng);
            __m128 eq4 = _mm_cmpeq_ps(rowLin, rowLin);
            __m128 valid = _mm_and_ps(_mm_and_ps(_mm_and_ps(c5, c4), eq4), eq5);
            if ((_mm_movemask_ps(valid) & 7) != 7) {
                rowLin = V128(hkTransformIdentity);
                rowAng = rowLin;
            }

            *(__m128*)(rbx + 0x60) = *(__m128*)(rbx + 0x70);
            *(uint32_t*)&((Struct_140b860f0_rbx*)rbx)->startTime = stepIn->startTime;

            float lenSq4 = hsum3(_mm_mul_ps(rowLin, rowLin));
            float maxLin = ((const float*)str_Empty_11)[*(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->maxLinearSpeed];
            if (lenSq4 > maxLin * maxLin) {
                __m128 m = _mm_set_ss(maxLin);
                __m128 sq = _mm_sqrt_ss(_mm_set_ss(lenSq4));
                __m128 sc = _mm_div_ss(m, sq);
                rowLin = _mm_mul_ps(rowLin, _mm_shuffle_ps(sc, sc, 0));
            }

            *(__m128*)&((Struct_140b860f0_rbx*)rbx)->center[0] = _mm_add_ps(_mm_mul_ps(stepVec, rowLin), *(__m128*)&((Struct_140b860f0_rbx*)rbx)->center[0]);
            *(uint32_t*)&((Struct_140b860f0_rbx*)rbx)->invDeltaTime = stepIn->invDeltaTime;

            __m128 q = *(__m128*)(rbx + 0x90);
            uint8_t angIdx = *(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->maxAngularSpeed;
            *(__m128*)(rbx + 0x80) = q;

            __m128 halfStep = _mm_mul_ps(_mm_shuffle_ps(V128(hkQuadRealHalf), V128(hkQuadRealHalf), 0), stepVec);
            __m128 dq = _mm_mul_ps(_mm_shuffle_ps(halfStep, halfStep, 0), rowAng);
            __m128 localDq = dq;

            float dqLenSq = hsum3(_mm_mul_ps(dq, dq)) * k_DAT_1419f6464;
            float maxAngStep = _mm_cvtss_f32(stepVec) * ((const float*)str_Empty_11)[angIdx] * k_DAT_141895360;
            maxAngStep = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(maxAngStep), _mm_load_ss((const float*)str_Fff)));
            float maxAngSq = maxAngStep * maxAngStep;
            float x2 = maxAngSq;
            if (dqLenSq > maxAngSq) {
                float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dqLenSq)));
                dqLenSq = maxAngSq;
                __m128 sc = _mm_set_ss(maxAngStep / r);
                localDq = _mm_mul_ps(dq, _mm_shuffle_ps(sc, sc, 0));
            } else {
                x2 = dqLenSq;
            }

            float x4 = x2 * dqLenSq;
            float w = ((one11 - dqLenSq * k_DAT_1419f6468) - x4 * k_DAT_1419f6460) - (dqLenSq * k_DAT_1419f645c) * x4;
            ((float*)&localDq)[3] = w;

            __m128 dqReload = localDq;
            __m128 q_d2 = _mm_shuffle_ps(q, q, 0xD2);
            __m128 q_c9 = _mm_shuffle_ps(q, q, 0xC9);
            __m128 q_ff = _mm_shuffle_ps(q, q, 0xFF);
            __m128 d_ff = _mm_shuffle_ps(dqReload, dqReload, 0xFF);
            __m128 d_d2 = _mm_shuffle_ps(dqReload, dqReload, 0xD2);
            __m128 d_c9 = _mm_shuffle_ps(dqReload, dqReload, 0xC9);

            __m128 cross = _mm_sub_ps(_mm_mul_ps(q_d2, d_c9), _mm_mul_ps(q_c9, d_d2));
            __m128 qw_d = _mm_mul_ps(_mm_shuffle_ps(q_ff, q_ff, 0), dqReload);
            __m128 dw_q = _mm_mul_ps(_mm_shuffle_ps(d_ff, d_ff, 0), q);
            __m128 prod = _mm_mul_ps(q, dqReload);
            *(__m128*)&((Struct_140b860f0_rbx*)rbx)->deltaRotation[0] = _mm_add_ps(dqReload, dqReload);

            __m128 xyz = _mm_add_ps(_mm_add_ps(cross, dw_q), qw_d);
            __m128 dot = _mm_add_ss(
                _mm_shuffle_ps(prod, prod, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
            __m128 wpart = _mm_sub_ps(prod, _mm_shuffle_ps(dot, dot, 0));
            __m128 newQ = _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, wpart), 0xC4);

            __m128 q2 = _mm_mul_ps(newQ, newQ);
            __m128 s1 = _mm_add_ps(_mm_shuffle_ps(q2, q2, 0x4E), q2);
            __m128 s2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0xB1), s1);
            __m128 normSq = _mm_shuffle_ps(s2, s2, 0);
            __m128 rsq = _mm_rsqrt_ss(normSq);
            __m128 zeroMask = _mm_cmpeq_ss(normSq, _mm_setzero_ps());

            ((Struct_140b860f0_rbx*)rbx)->deltaAngle = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dqLenSq))) * F32(kFloat_3p141593);

            __m128 half = _mm_mul_ss(_mm_load_ss((const float*)kFloat_0p5_copy3), rsq);
            __m128 threeMinus = _mm_sub_ss(_mm_load_ss((const float*)kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(normSq, rsq), rsq));
            __m128 invLen = _mm_andnot_ps(zeroMask, _mm_mul_ss(half, threeMinus));
            *(__m128*)&((Struct_140b860f0_rbx*)rbx)->orientation[0] = _mm_mul_ps(newQ, _mm_shuffle_ps(invLen, invLen, 0));

            hkRotation_set((float*)&((Struct_140b860f0_rbx*)rbx)->rotation[0], (const float*)&((Struct_140b860f0_rbx*)rbx)->orientation[0]);

            __m128 com = mulMat3Vec((const __m128*)&((Struct_140b860f0_rbx*)rbx)->rotation[0], *(__m128*)&((Struct_140b860f0_rbx*)rbx)->localCenter[0]);
            *(__m128*)(rbx + 0x50) = _mm_sub_ps(*(__m128*)&((Struct_140b860f0_rbx*)rbx)->center[0], com);
            break;
        }
        default:
            break;
        }

        if (*(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->motionType == 6) {
            *(__m128*)&((Struct_140b860f0_rbx*)rbx)->linearVelocity[0] = cur[-1];
            const __m128* m = (const __m128*)&((Struct_140b860f0_rbx*)rbx)->rotation[0];
            __m128 m0 = m[0];
            __m128 m1 = m[1];
            __m128 m2 = m[2];
            __m128 lo = _mm_unpacklo_ps(m0, m1);
            __m128 hi = _mm_unpackhi_ps(m0, m1);
            __m128 c0 = _mm_movelh_ps(lo, m2);
            __m128 c1 = _mm_shuffle_ps(_mm_movehl_ps(c0, lo), m2, 0xD4);
            __m128 c2 = _mm_shuffle_ps(hi, m2, 0xE4);
            __m128 tv = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(c1, _mm_shuffle_ps(lastVec, lastVec, 0x55)),
                    _mm_mul_ps(_mm_shuffle_ps(lastVec, lastVec, 0x00), c0)),
                _mm_mul_ps(_mm_shuffle_ps(lastVec, lastVec, 0xAA), c2));
            __m128 arg = _mm_mul_ps(tv, *(__m128*)&((Struct_140b860f0_rbx*)rbx)->inverseInertia[0]);
            hkVector4_setRotatedDir((__m128*)&((Struct_140b860f0_rbx*)rbx)->angularVelocity[0], m, &arg);
        }

        __m128 linVel = *(__m128*)(rbx + 0xE0);
        __m128 angVel = *(__m128*)(rbx + 0xF0);
        float linSq = hsum3(_mm_mul_ps(linVel, linVel));
        float angSq = hsum3(_mm_mul_ps(angVel, angVel));
        float maxAng = ((const float*)str_Empty_11)[*(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->maxAngularSpeed];
        float maxAngSq = maxAng * maxAng;
        float maxLin = ((const float*)str_Empty_11)[*(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->maxLinearSpeed];
        if (linSq > maxLin * maxLin) {
            __m128 sc = _mm_div_ss(_mm_set_ss(maxLin), _mm_sqrt_ss(_mm_set_ss(linSq)));
            *(__m128*)(rbx + 0xE0) = _mm_mul_ps(_mm_shuffle_ps(sc, sc, 0), linVel);
        }
        if (angSq > maxAngSq) {
            float ma = ((const float*)str_Empty_11)[*(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->maxAngularSpeed];
            __m128 sc = _mm_div_ss(_mm_set_ss(ma), _mm_sqrt_ss(_mm_set_ss(angSq)));
            *(__m128*)(rbx + 0xF0) = _mm_mul_ps(_mm_shuffle_ps(sc, sc, 0), *(__m128*)(rbx + 0xF0));
        }

        int nextTick = (int)*(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->deactivationTick + 1;
        *(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->deactivationTick = nextTick;
        if ((nextTick & 3) == 0) {
            uintptr_t slot;
            if ((nextTick & 0xF) != 0) {
                slot = 0;
            } else if (nextTick == 0x100) {
                *(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->deactivationTick = 0xFF;
                goto update_min;
            } else {
                *(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->deactivationTick = 0;
                slot = 1;
            }

            float e0Sq = hsum3(_mm_mul_ps(*(__m128*)(rbx + 0xE0), *(__m128*)(rbx + 0xE0)));
            float f0Sq = hsum3(_mm_mul_ps(*(__m128*)(rbx + 0xF0), *(__m128*)(rbx + 0xF0)));
            float r = _mm_cvtss_f32(_mm_min_ss(_mm_load_ss((const float*)&((Struct_140b860f0_rbx*)rbx)->objectRadius[0]), _mm_set_ss(one11)));
            float metric = (r * r) * f0Sq + e0Sq;
            float* maxSlot = (float*)&((Struct_140b860f0_rbx_el*)((Struct_140b860f0_rbx_h*)rbx)->maxEnergies)[slot];
            *maxSlot = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(metric), _mm_load_ss(maxSlot)));

            __m128 posDiff = _mm_sub_ps(((__m128*)rbx)[(slot + 0x10)], *(__m128*)&((Struct_140b860f0_rbx*)rbx)->center[0]);
            float posDiffSq = hsum3(_mm_mul_ps(posDiff, posDiff));
            uintptr_t cfg = cfgBase + (uintptr_t)*(uint8_t*)&((Struct_140b860f0_rbx*)rbx)->deactivationClass * 0x1C;

            bool exceeded = posDiffSq > ((const float*)((Struct_140b860f0_cfg_h*)cfg)->distanceThresholds)[slot];
            if (!exceeded) {
                uint32_t packedQ = ((uint32_t*)((Struct_140b860f0_rbx_hh*)rbx)->packedRotations)[slot];
                int b0 = (int)(uint8_t)(packedQ)-0x80;
                int b1 = (int)(uint8_t)(packedQ >> 8) - 0x80;
                int b2 = (int)(uint8_t)(packedQ >> 16) - 0x80;
                int b3 = (int)(uint8_t)(packedQ >> 24) - 0x80;
                uint32_t threshBits = (int32_t)((const int16_t*)((Struct_140b860f0_cfg_hh*)cfg)->rotationThresholds)[slot] << 16;
                float thresh = *(float*)&threshBits;

                __m128 uq = _mm_set_ps(
                    (float)b3 * scale10,
                    (float)b2 * scale10,
                    (float)b1 * scale10,
                    (float)b0 * scale10);
                __m128 qDiff = _mm_sub_ps(uq, *(__m128*)(rbx + 0x90));
                __m128 qDiff2 = _mm_mul_ps(qDiff, qDiff);
                __m128 qs1 = _mm_add_ps(_mm_shuffle_ps(qDiff2, qDiff2, 0x4E), qDiff2);
                __m128 qs2 = _mm_add_ps(_mm_shuffle_ps(qs1, qs1, 0xB1), qs1);
                exceeded = _mm_cvtss_f32(qs2) > thresh;
            }

            uint16_t* wptr = &((uint16_t*)((Struct_140b860f0_rbx_hhh*)rbx)->deactivationCounters)[slot];
            if (!exceeded) {
                int c = *wptr & 0x7F;
                uint16_t low = c - (c >> 6) + 1;
                uint16_t hi = (((uint16_t)*(uint8_t*)&((Struct_140b860f0_a1*)((char*)cfgBase + slot))->deactivationFlag << 7) | (uint16_t)c) << 7;
                *wptr = low | hi;
            } else {
                uint16_t c = *wptr & 0x7F;
                uint16_t hi = (((uint16_t)*(uint8_t*)&((Struct_140b860f0_a1*)((char*)cfgBase + slot))->deactivationFlag << 7) | c) << 7;
                *wptr = hi;
                ((__m128*)rbx)[(slot + 0x10)] = _mm_and_ps(*(__m128*)&((Struct_140b860f0_rbx*)rbx)->center[0], V128(kMask_FFF0_copy2));
                ((uint32_t*)((Struct_140b860f0_rbx_hh*)rbx)->packedRotations)[slot] = hkVector4Util_packQuaternionIntoInt32((const void*)&((Struct_140b860f0_rbx*)rbx)->orientation[0]);
            }
        }

    update_min:
        uint32_t c1 = *(uint16_t*)&((Struct_140b860f0_rbx*)rbx)->lowFrequencyCounter & 0x7F;
        uint32_t c0 = *(uint16_t*)&((Struct_140b860f0_rbx*)rbx)->highFrequencyCounter & 0x7F;
        if ((int)c0 > (int)c1)
            c1 = c0;
        offset = motionOff;
        if ((int)minCounter < (int)c1)
            c1 = minCounter;
        minCounter = c1;
        ++motionList;
        cur += 8;
        --count;
    } while (count >= 0);

    return minCounter;
}
