// name: hkRigidMotionUtilStep  // src: GUESS (confidence: medium) (integrates each body's motion: gravity, damping, velocity limits, position and rotation, and counts still bodies for deactivation)
// sub_140b838a0: Havok rigid-motion integration step (gravity, damping, velocity clamps, position/orientation
// integrate, inertia re-derivation for motion type 6) + deactivation sampling; returns the min deactivation
// counter. Draft dp01 reviewed line by line against the retail asm (ntD3): switch on motion type
// (+0x10): 4 = skip forces, 5 = skip entirely, 6 = angular-momentum path, 7 = no gravity.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b838a0_unkB0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b838a0_unkB0 {
    unsigned char _pad_0[0xC];
    unsigned char deltaAngle[0x8];  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140b838a0_m_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b838a0_m_h {
    unsigned char _pad_0[0x10C];
    unsigned char maxEnergies[0x8];  // 10C  src: GUESS (medium)
};
}

namespace {
// Struct_140b838a0_solverInfo_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b838a0_solverInfo_h {
    unsigned char _pad_0[0x74];
    unsigned char distanceThresholds[0x8];  // 74  src: GUESS (medium)
};
}

namespace {
// Struct_140b838a0_m_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b838a0_m_hh {
    unsigned char _pad_0[0x120];
    unsigned char packedRotations[0x8];  // 120  src: GUESS (medium)
};
}

namespace {
// Struct_140b838a0_solverInfo_hh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b838a0_solverInfo_hh {
    unsigned char _pad_0[0x7C];
    unsigned char rotationThresholds[0x8];  // 7C  src: GUESS (medium)
};
}

namespace {
// Struct_140b838a0_m_hhh: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b838a0_m_hhh {
    unsigned char _pad_0[0x12];
    unsigned char deactivationCounters[0x8];  // 12  src: GUESS (medium)
};
}

namespace {
// Struct_140b838a0_m_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b838a0_m_el {
    unsigned char maxEnergy[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b838a0_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b838a0_a1 {
    unsigned char _pad_0[0x125];
    unsigned char deactivationFlag;  // 125  src: GUESS (low)
};
}

namespace {
// Struct_140b838a0_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b838a0_m {
    unsigned char _pad_0[0x10];
    unsigned char motionType;  // +10  src: GUESS (medium)
    unsigned char deactivationTick;  // +11  src: GUESS (medium)
    unsigned short highFrequencyCounter;               // 12  src: GUESS (medium)
    unsigned short lowFrequencyCounter;               // 14  src: GUESS (medium)
    unsigned char _pad_16[0xA];
    unsigned char rotation[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationAxisY[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationAxisZ[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char previousCenter[0xC];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int startTime;                 // 6C  src: GUESS (medium)
    unsigned char center[0xC];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int invDeltaTime;                 // 7C  src: GUESS (medium)
    unsigned char previousOrientation[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char orientation[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char localCenter[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char deltaRotation[0x14];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short linearDamping;                        // C4  src: GUESS (medium)
    short angularDamping;                        // C6  src: GUESS (medium)
    short timeFactor;                        // C8  src: GUESS (medium)
    unsigned char maxLinearSpeed;  // +CA  src: GUESS (medium)
    unsigned char maxAngularSpeed;  // +CB  src: GUESS (medium)
    unsigned char deactivationClass;  // +CC  src: GUESS (medium)
    unsigned char _pad_CD[0x3];
    unsigned char inverseInertia[0x10];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearVelocity[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x42];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short gravityFactor;                       // 132  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b838a0_m) == 0x134, "Struct_140b838a0_m layout");
}

namespace {
// Struct_140b838a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b838a0_a2 {
    unsigned int startTime;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char deltaTime[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int invDeltaTime;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b838a0_a2) == 0x10, "Struct_140b838a0_a2 layout");
}

extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" void hkVector4_setRotatedDir(__m128* out, const __m128* mat, const __m128* vec);  // 140aa7180
extern "C" uint32_t hkVector4Util_packQuaternionIntoInt32(const void* quat);  // 140c01f50

extern "C" char DAT_1417f3db0[];  // abs mask
extern "C" char DAT_141820e24[];  // 0.9f
extern "C" char DAT_1419ba490[];  // vec 0.5
extern "C" char DAT_1419ba8c0[];  // float max-velocity table
extern "C" char DAT_1419bb0f0[];  // xyz mask
extern "C" char DAT_141b5be14[];  // 0.5f
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141b5be64[];  // pi
extern "C" char DAT_14325a850[];  // zero vector (bss)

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

__forceinline __m128 load_scalar(const float* p) {
    return _mm_load_ss(p);
}

__forceinline __m128 load_shuf16(int16_t v) {
    uint32_t u = (int32_t)v << 16;
    return _mm_load_ss((const float*)&u);
}

__forceinline float dot3_spilled(__m128 v, volatile float* spill) {
    __m128 m = _mm_mul_ps(v, v);
    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), s1);
    _mm_store_ss((float*)spill, s2);
    return *spill;
}

}  // namespace

extern "C" uint32_t sub_140b838a0(
    uintptr_t a1,
    Struct_140b838a0_a2* a2,
    const __m128* a3,
    const uintptr_t* a4,
    int32_t a5,
    int32_t a6) {
    int32_t count = a5 - 1;
    uint32_t minDeact = 0x7FFFFFFF;
    a5 = count;
    if (count < 0) {
        return minDeact;
    }

    intptr_t offset = a6;
    const float* maxVelTable = (const float*)str_Empty_11;

    __m128 c_one = load_scalar((const float*)kFloat_1_copy10);
    __m128 c_poly1 = load_scalar(&k_DAT_1419f6468);
    __m128 c_poly2 = load_scalar(&k_DAT_1419f6460);
    __m128 c_poly3 = load_scalar(&k_DAT_1419f645c);
    __m128 c_zero = _mm_setzero_ps();
    __m128 c_unpack = load_scalar(&k_DAT_1419f6458);
    __m128 c_angScale = load_scalar(&k_DAT_1419f6464);

    volatile float spill20;
    volatile float spill24;
    __m128 local30;
    __m128 local40;
    __m128 local50;

    do {
        Struct_140b838a0_m* m = (Struct_140b838a0_m*)(*a4 + offset);
        __m128 gravScale = load_shuf16(m->gravityFactor);
        gravScale = _mm_shuffle_ps(gravScale, gravScale, 0);

        uint8_t type = m->motionType;
        __m128* pAngVel;

        if (type == 4) {
            goto LABEL_KEYFRAMED;
        }
        if (type == 5) {
            goto LABEL_NEXT;
        }
        if (type == 6) {
            pAngVel = (__m128*)&m->angularVelocity;
            *(__m128*)m->linearVelocity = _mm_add_ps(_mm_mul_ps(*a3, gravScale), *(__m128*)m->linearVelocity);

            __m128 dt = load_scalar((const float*)&a2->deltaTime);

            __m128 linDamp = _mm_max_ss(_mm_sub_ss(c_one, _mm_mul_ss(load_shuf16(m->linearDamping), dt)), c_zero);
            *(__m128*)m->linearVelocity = _mm_mul_ps(_mm_shuffle_ps(linDamp, linDamp, 0), *(__m128*)m->linearVelocity);

            __m128 angDamp = _mm_max_ss(_mm_sub_ss(c_one, _mm_mul_ss(load_shuf16(m->angularDamping), dt)), c_zero);
            __m128 w = _mm_mul_ps(_mm_shuffle_ps(angDamp, angDamp, 0), *pAngVel);
            *pAngVel = w;

            __m128 col0 = *(__m128*)m->rotation;
            __m128 col1 = *(__m128*)m->rotationAxisY;
            __m128 col2 = *(__m128*)m->rotationAxisZ;
            __m128 invI = *(__m128*)m->inverseInertia;

            __m128 u_lo = _mm_unpacklo_ps(col0, col1);
            __m128 u_hi = _mm_unpackhi_ps(col0, col1);
            __m128 r0 = _mm_movelh_ps(u_lo, col2);
            __m128 r1 = _mm_shuffle_ps(_mm_movehl_ps(r0, u_lo), col2, 0xD4);
            __m128 r2 = _mm_shuffle_ps(u_hi, col2, 0xE4);

            __m128 rcp = _mm_rcp_ps(invI);
            __m128 nr = _mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(_mm_mul_ps(rcp, invI), rcp));

            __m128 t1 = _mm_mul_ps(r1, _mm_shuffle_ps(w, w, 0x55));
            __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(w, w, 0x00), r0);
            __m128 t2 = _mm_mul_ps(r2, _mm_shuffle_ps(w, w, 0xAA));
            local30 = _mm_mul_ps(_mm_add_ps(_mm_add_ps(t1, t0), t2), nr);

            hkVector4_setRotatedDir(&local50, (const __m128*)&m->rotation, &local30);

            __m128 v_lin = *(__m128*)m->linearVelocity;
            __m128 v_ang = *pAngVel;
            __m128 abs_lin = _mm_and_ps(v_lin, V128(kMask_AllA_copy2));
            __m128 abs_ang = _mm_and_ps(v_ang, V128(kMask_AllA_copy2));
            __m128 cmp_ang = _mm_cmplt_ps(abs_ang, k_DAT_141a0d860);
            __m128 cmp_lin = _mm_cmplt_ps(abs_lin, k_DAT_141a0d860);

            __m128 step_s = _mm_mul_ss(load_shuf16(m->timeFactor), load_scalar((const float*)&a2->deltaTime));
            __m128 step_v = _mm_shuffle_ps(step_s, step_s, 0);

            __m128 mask = _mm_and_ps(
                _mm_and_ps(_mm_and_ps(cmp_ang, cmp_lin), _mm_cmpeq_ps(v_lin, v_lin)),
                _mm_cmpeq_ps(v_ang, v_ang));
            if ((_mm_movemask_ps(mask) & 7) != 7) {
                *(__m128*)m->linearVelocity = V128(hkTransformIdentity);
                *pAngVel = V128(hkTransformIdentity);
            }

            *(__m128*)m->previousCenter = *(__m128*)m->center;
            m->startTime = a2->startTime;

            __m128 cur_lin = *(__m128*)m->linearVelocity;
            float linSq = dot3_spilled(cur_lin, &spill20);
            __m128 maxLin = load_scalar(&maxVelTable[m->maxLinearSpeed]);
            if (_mm_comigt_ss(_mm_load_ss(&linSq), _mm_mul_ss(maxLin, maxLin))) {
                __m128 sq = _mm_sqrt_ss(_mm_load_ss(&linSq));
                __m128 sc = _mm_div_ss(maxLin, sq);
                *(__m128*)m->linearVelocity = _mm_mul_ps(_mm_shuffle_ps(sc, sc, 0), cur_lin);
            }

            *(__m128*)m->center = _mm_add_ps(_mm_mul_ps(*(__m128*)m->linearVelocity, step_v), *(__m128*)m->center);
            m->invDeltaTime = a2->invDeltaTime;

            __m128 q_old = *(__m128*)m->orientation;
            uint8_t maxAngIdx = m->maxAngularSpeed;
            *(__m128*)m->previousOrientation = q_old;

            __m128 cur_ang = *pAngVel;
            __m128 half_step = _mm_mul_ps(_mm_shuffle_ps(V128(hkQuadRealHalf), V128(hkQuadRealHalf), 0), step_v);
            __m128 dq = _mm_mul_ps(_mm_shuffle_ps(half_step, half_step, 0), cur_ang);
            local30 = dq;

            float dqSq = dot3_spilled(dq, &spill20);
            _mm_store_ss((float*)&spill20, step_v);
            __m128 step_reload = _mm_load_ss((const float*)&spill20);

            __m128 ang_len_sq = _mm_mul_ss(_mm_load_ss(&dqSq), c_angScale);
            __m128 max_step = _mm_min_ss(
                _mm_mul_ss(_mm_mul_ss(step_reload, load_scalar(&maxVelTable[maxAngIdx])), load_scalar(&k_DAT_141895360)),
                load_scalar((const float*)str_Fff));
            __m128 max_step_sq = _mm_mul_ss(max_step, max_step);

            __m128 x2;
            if (_mm_comigt_ss(ang_len_sq, max_step_sq)) {
                __m128 sq = _mm_sqrt_ss(ang_len_sq);
                ang_len_sq = max_step_sq;
                __m128 sc = _mm_div_ss(max_step, sq);
                __m128 sc_v = _mm_shuffle_ps(sc, sc, 0);
                local30 = _mm_mul_ps(dq, sc_v);
                *pAngVel = _mm_mul_ps(sc_v, cur_ang);
                x2 = max_step_sq;
            } else {
                x2 = ang_len_sq;
            }

            __m128 x4 = _mm_mul_ss(x2, ang_len_sq);
            __m128 poly = _mm_sub_ss(
                _mm_sub_ss(_mm_sub_ss(c_one, _mm_mul_ss(ang_len_sq, c_poly1)), _mm_mul_ss(x4, c_poly2)),
                _mm_mul_ss(_mm_mul_ss(ang_len_sq, c_poly3), x4));
            _mm_store_ss((float*)&local30 + 3, poly);

            __m128 dq_full = local30;
            __m128 q_w = _mm_shuffle_ps(q_old, q_old, 0xFF);
            __m128 dq_w = _mm_shuffle_ps(dq_full, dq_full, 0xFF);
            __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q_old, q_old, 0xD2), _mm_shuffle_ps(dq_full, dq_full, 0xC9));
            __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q_old, q_old, 0xC9), _mm_shuffle_ps(dq_full, dq_full, 0xD2));
            __m128 q_mul = _mm_mul_ps(q_old, dq_full);
            *(__m128*)m->deltaRotation = _mm_add_ps(dq_full, dq_full);

            __m128 xyz = _mm_add_ps(
                _mm_add_ps(_mm_sub_ps(c1, c2), _mm_mul_ps(q_old, _mm_shuffle_ps(dq_w, dq_w, 0))),
                _mm_mul_ps(dq_full, _mm_shuffle_ps(q_w, q_w, 0)));

            __m128 dot_s = _mm_add_ss(
                _mm_shuffle_ps(q_mul, q_mul, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(q_mul, q_mul, 0x55), q_mul));
            __m128 w_part = _mm_sub_ps(q_mul, _mm_shuffle_ps(dot_s, dot_s, 0));
            __m128 q_new = _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, w_part), 0xC4);

            __m128 q2 = _mm_mul_ps(q_new, q_new);
            __m128 q_sum1 = _mm_add_ps(_mm_shuffle_ps(q2, q2, 0x4E), q2);
            __m128 q_sum2 = _mm_add_ps(_mm_shuffle_ps(q_sum1, q_sum1, 0xB1), q_sum1);
            __m128 q_len2 = _mm_shuffle_ps(q_sum2, q_sum2, 0);
            __m128 rsq = _mm_rsqrt_ss(q_len2);
            __m128 is_zero = _mm_cmpeq_ss(q_len2, _mm_move_ss(_mm_setzero_ps(), c_zero));
            __m128 nr_q = _mm_mul_ss(
                _mm_mul_ss(load_scalar((const float*)kFloat_0p5_copy3), rsq),
                _mm_sub_ss(load_scalar((const float*)kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(q_len2, rsq), rsq)));
            __m128 q_scale = _mm_andnot_ps(is_zero, nr_q);

            __m128 ang_vel_mag = _mm_mul_ss(_mm_sqrt_ss(ang_len_sq), load_scalar((const float*)kFloat_3p141593));
            _mm_store_ss((float*)&((Struct_140b838a0_unkB0*)m->deltaRotation)->deltaAngle[0], ang_vel_mag);
            *(__m128*)m->orientation = _mm_mul_ps(q_new, _mm_shuffle_ps(q_scale, q_scale, 0));

            hkRotation_set((float*)&m->rotation, (const float*)&m->orientation);

            __m128 com = *(__m128*)m->localCenter;
            __m128 p_saved = local50;
            __m128 rot_com = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(com, com, 0x55), *(__m128*)m->rotationAxisY),
                    _mm_mul_ps(_mm_shuffle_ps(com, com, 0x00), *(__m128*)m->rotation)),
                _mm_mul_ps(_mm_shuffle_ps(com, com, 0xAA), *(__m128*)m->rotationAxisZ));
            *(__m128*)m->translation = _mm_sub_ps(*(__m128*)m->center, rot_com);

            __m128 nc0 = *(__m128*)m->rotation;
            __m128 nc1 = *(__m128*)m->rotationAxisY;
            __m128 nc2 = *(__m128*)m->rotationAxisZ;
            __m128 nu_lo = _mm_unpacklo_ps(nc0, nc1);
            __m128 nu_hi = _mm_unpackhi_ps(nc0, nc1);
            __m128 nr0 = _mm_movelh_ps(nu_lo, nc2);
            __m128 nr1 = _mm_shuffle_ps(_mm_movehl_ps(nr0, nu_lo), nc2, 0xD4);
            __m128 nr2 = _mm_shuffle_ps(nu_hi, nc2, 0xE4);

            __m128 pt1 = _mm_mul_ps(nr1, _mm_shuffle_ps(p_saved, p_saved, 0x55));
            __m128 pt0 = _mm_mul_ps(_mm_shuffle_ps(p_saved, p_saved, 0x00), nr0);
            __m128 pt2 = _mm_mul_ps(_mm_shuffle_ps(p_saved, p_saved, 0xAA), nr2);
            local30 = _mm_mul_ps(_mm_add_ps(_mm_add_ps(pt1, pt0), pt2), *(__m128*)m->inverseInertia);

            hkVector4_setRotatedDir(pAngVel, (const __m128*)&m->rotation, &local30);

            __m128 fin_lin = *(__m128*)m->linearVelocity;
            float finLinSq = dot3_spilled(fin_lin, &spill20);
            float finAngSq = dot3_spilled(*pAngVel, &spill24);

            __m128 maxAng2 = load_scalar(&maxVelTable[m->maxAngularSpeed]);
            __m128 maxAng2Sq = _mm_mul_ss(maxAng2, maxAng2);
            __m128 maxLin2 = load_scalar(&maxVelTable[m->maxLinearSpeed]);
            if (_mm_comigt_ss(_mm_load_ss(&finLinSq), _mm_mul_ss(maxLin2, maxLin2))) {
                __m128 sq = _mm_sqrt_ss(_mm_load_ss(&finLinSq));
                __m128 sc = _mm_div_ss(maxLin2, sq);
                *(__m128*)m->linearVelocity = _mm_mul_ps(_mm_shuffle_ps(sc, sc, 0), fin_lin);
            }
            if (_mm_comigt_ss(_mm_load_ss(&finAngSq), maxAng2Sq)) {
                __m128 sq = _mm_sqrt_ss(_mm_load_ss(&finAngSq));
                __m128 sc = _mm_div_ss(load_scalar(&maxVelTable[m->maxAngularSpeed]), sq);
                *pAngVel = _mm_mul_ps(_mm_shuffle_ps(sc, sc, 0), *pAngVel);
            }
        } else {
            if (type != 7) {
                *(__m128*)m->linearVelocity = _mm_add_ps(_mm_mul_ps(*a3, gravScale), *(__m128*)m->linearVelocity);
            }
            __m128 dt = load_scalar((const float*)&a2->deltaTime);

            __m128 linDamp = _mm_max_ss(_mm_sub_ss(c_one, _mm_mul_ss(load_shuf16(m->linearDamping), dt)), c_zero);
            *(__m128*)m->linearVelocity = _mm_mul_ps(_mm_shuffle_ps(linDamp, linDamp, 0), *(__m128*)m->linearVelocity);

            __m128 angDamp = _mm_max_ss(_mm_sub_ss(c_one, _mm_mul_ss(load_shuf16(m->angularDamping), dt)), c_zero);
            *(__m128*)m->angularVelocity = _mm_mul_ps(_mm_shuffle_ps(angDamp, angDamp, 0), *(__m128*)m->angularVelocity);

        LABEL_KEYFRAMED:
            pAngVel = (__m128*)&m->angularVelocity;
            __m128 v_lin = *(__m128*)m->linearVelocity;
            __m128 v_ang = *pAngVel;
            __m128 abs_lin = _mm_and_ps(v_lin, V128(kMask_AllA_copy2));
            __m128 abs_ang = _mm_and_ps(v_ang, V128(kMask_AllA_copy2));
            __m128 cmp_ang = _mm_cmplt_ps(abs_ang, k_DAT_141a0d860);
            __m128 cmp_lin = _mm_cmplt_ps(abs_lin, k_DAT_141a0d860);

            uint32_t raw_c8 = (int32_t)(m->timeFactor) << 16;
            spill24 = *(float*)&raw_c8;
            __m128 step_s = _mm_mul_ss(_mm_load_ss((const float*)&spill24), load_scalar((const float*)&a2->deltaTime));
            __m128 step_v = _mm_shuffle_ps(step_s, step_s, 0);

            __m128 mask = _mm_and_ps(
                _mm_and_ps(_mm_and_ps(cmp_ang, cmp_lin), _mm_cmpeq_ps(v_lin, v_lin)),
                _mm_cmpeq_ps(v_ang, v_ang));
            if ((_mm_movemask_ps(mask) & 7) != 7) {
                *(__m128*)m->linearVelocity = V128(hkTransformIdentity);
                *pAngVel = V128(hkTransformIdentity);
            }

            *(__m128*)m->previousCenter = *(__m128*)m->center;
            m->startTime = a2->startTime;

            __m128 cur_lin = *(__m128*)m->linearVelocity;
            float linSq = dot3_spilled(cur_lin, &spill24);
            __m128 maxLin = load_scalar(&maxVelTable[m->maxLinearSpeed]);
            if (_mm_comigt_ss(_mm_load_ss(&linSq), _mm_mul_ss(maxLin, maxLin))) {
                __m128 sq = _mm_sqrt_ss(_mm_load_ss(&linSq));
                __m128 sc = _mm_div_ss(maxLin, sq);
                *(__m128*)m->linearVelocity = _mm_mul_ps(_mm_shuffle_ps(sc, sc, 0), cur_lin);
            }

            *(__m128*)m->center = _mm_add_ps(_mm_mul_ps(*(__m128*)m->linearVelocity, step_v), *(__m128*)m->center);
            m->invDeltaTime = a2->invDeltaTime;

            __m128 q_old = *(__m128*)m->orientation;
            uint8_t maxAngIdx = m->maxAngularSpeed;
            *(__m128*)m->previousOrientation = q_old;

            __m128 cur_ang = *pAngVel;
            __m128 half_step = _mm_mul_ps(_mm_shuffle_ps(V128(hkQuadRealHalf), V128(hkQuadRealHalf), 0), step_v);
            __m128 dq = _mm_mul_ps(_mm_shuffle_ps(half_step, half_step, 0), cur_ang);
            local30 = dq;

            float dqSq = dot3_spilled(dq, &spill24);
            _mm_store_ss((float*)&spill24, step_v);
            __m128 step_reload = _mm_load_ss((const float*)&spill24);

            __m128 ang_len_sq = _mm_mul_ss(_mm_load_ss(&dqSq), c_angScale);
            __m128 max_step = _mm_min_ss(
                _mm_mul_ss(_mm_mul_ss(step_reload, load_scalar(&maxVelTable[maxAngIdx])), load_scalar(&k_DAT_141895360)),
                load_scalar((const float*)str_Fff));
            __m128 max_step_sq = _mm_mul_ss(max_step, max_step);

            __m128 x2;
            __m128 term1;
            __m128 x_val;
            if (_mm_comigt_ss(ang_len_sq, max_step_sq)) {
                __m128 sq = _mm_sqrt_ss(ang_len_sq);
                ang_len_sq = max_step_sq;
                __m128 sc = _mm_div_ss(max_step, sq);
                __m128 sc_v = _mm_shuffle_ps(sc, sc, 0);
                local30 = _mm_mul_ps(dq, sc_v);
                *pAngVel = _mm_mul_ps(cur_ang, sc_v);
                x2 = max_step_sq;
                term1 = _mm_sub_ss(c_one, _mm_mul_ss(max_step_sq, c_poly1));
                x_val = max_step_sq;
            } else {
                x2 = ang_len_sq;
                term1 = _mm_sub_ss(c_one, _mm_mul_ss(ang_len_sq, c_poly1));
                x_val = ang_len_sq;
            }

            __m128 x4 = _mm_mul_ss(x2, ang_len_sq);
            __m128 poly = _mm_sub_ss(
                _mm_sub_ss(term1, _mm_mul_ss(x4, c_poly2)),
                _mm_mul_ss(_mm_mul_ss(x_val, c_poly3), x4));
            _mm_store_ss((float*)&local30 + 3, poly);

            __m128 dq_full = local30;
            __m128 q_w = _mm_shuffle_ps(q_old, q_old, 0xFF);
            __m128 dq_w = _mm_shuffle_ps(dq_full, dq_full, 0xFF);
            __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q_old, q_old, 0xD2), _mm_shuffle_ps(dq_full, dq_full, 0xC9));
            __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q_old, q_old, 0xC9), _mm_shuffle_ps(dq_full, dq_full, 0xD2));
            __m128 q_mul = _mm_mul_ps(q_old, dq_full);
            *(__m128*)m->deltaRotation = _mm_add_ps(dq_full, dq_full);

            __m128 xyz = _mm_add_ps(
                _mm_add_ps(_mm_sub_ps(c1, c2), _mm_mul_ps(_mm_shuffle_ps(dq_w, dq_w, 0), q_old)),
                _mm_mul_ps(_mm_shuffle_ps(q_w, q_w, 0), dq_full));

            __m128 dot_s = _mm_add_ss(
                _mm_shuffle_ps(q_mul, q_mul, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(q_mul, q_mul, 0x55), q_mul));
            __m128 w_part = _mm_sub_ps(q_mul, _mm_shuffle_ps(dot_s, dot_s, 0));
            __m128 q_new = _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, w_part), 0xC4);

            __m128 q2 = _mm_mul_ps(q_new, q_new);
            __m128 q_sum1 = _mm_add_ps(_mm_shuffle_ps(q2, q2, 0x4E), q2);
            __m128 q_sum2 = _mm_add_ps(_mm_shuffle_ps(q_sum1, q_sum1, 0xB1), q_sum1);
            __m128 q_len2 = _mm_shuffle_ps(q_sum2, q_sum2, 0);
            __m128 rsq = _mm_rsqrt_ss(q_len2);
            __m128 is_zero = _mm_cmpeq_ss(q_len2, _mm_move_ss(_mm_setzero_ps(), c_zero));

            __m128 ang_vel_mag = _mm_mul_ss(_mm_sqrt_ss(ang_len_sq), load_scalar((const float*)kFloat_3p141593));
            _mm_store_ss((float*)&((Struct_140b838a0_unkB0*)m->deltaRotation)->deltaAngle[0], ang_vel_mag);

            __m128 nr_q = _mm_mul_ss(
                _mm_mul_ss(load_scalar((const float*)kFloat_0p5_copy3), rsq),
                _mm_sub_ss(load_scalar((const float*)kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(q_len2, rsq), rsq)));
            __m128 q_scale = _mm_andnot_ps(is_zero, nr_q);
            *(__m128*)m->orientation = _mm_mul_ps(q_new, _mm_shuffle_ps(q_scale, q_scale, 0));

            hkRotation_set((float*)&m->rotation, (const float*)&m->orientation);

            __m128 com = *(__m128*)m->localCenter;
            __m128 rot_com = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(com, com, 0x55), *(__m128*)m->rotationAxisY),
                    _mm_mul_ps(_mm_shuffle_ps(com, com, 0x00), *(__m128*)m->rotation)),
                _mm_mul_ps(_mm_shuffle_ps(com, com, 0xAA), *(__m128*)m->rotationAxisZ));
            *(__m128*)m->translation = _mm_sub_ps(*(__m128*)m->center, rot_com);
        }

        uint32_t frameCnt = (uint32_t)(m->deactivationTick) + 1;
        m->deactivationTick = frameCnt;
        if ((frameCnt & 3) == 0) {
            uintptr_t deactIdx;
            if ((frameCnt & 0xF) != 0) {
                deactIdx = 0;
            } else if (frameCnt == 0x100) {
                m->deactivationTick = 0xFF;
                goto LABEL_DEACT_DONE;
            } else {
                m->deactivationTick = 0;
                deactIdx = 1;
            }

            float vLinSq = dot3_spilled(*(__m128*)m->linearVelocity, &spill20);
            float vAngSq = dot3_spilled(*pAngVel, &spill24);
            __m128 rad = _mm_min_ss(load_scalar((const float*)&m->deltaRotation[16]), c_one);
            __m128 radSq = _mm_mul_ss(rad, rad);
            __m128 energy = _mm_add_ss(
                _mm_mul_ss(radSq, _mm_load_ss(&vAngSq)),
                _mm_load_ss(&vLinSq));
            float* maxEnergySlot = (float*)&((Struct_140b838a0_m_el*)((Struct_140b838a0_m_h*)m)->maxEnergies)[deactIdx];
            _mm_store_ss(maxEnergySlot, _mm_max_ss(energy, load_scalar(maxEnergySlot)));

            __m128 posDiff = _mm_sub_ps(((__m128*)m)[(deactIdx + 0x10)], *(__m128*)m->center);
            float posDiffSq = dot3_spilled(posDiff, &spill24);

            uintptr_t solverInfo = a1 + 0x1CULL * (m->deactivationClass);
            if (_mm_comigt_ss(_mm_load_ss(&posDiffSq), load_scalar(&((const float*)((Struct_140b838a0_solverInfo_h*)solverInfo)->distanceThresholds)[deactIdx]))) {
                goto LABEL_RESET_DEACT;
            }

            {
                uint32_t packedQ = ((uint32_t*)((Struct_140b838a0_m_hh*)m)->packedRotations)[deactIdx];
                int32_t qx = (int32_t)(uint8_t)(packedQ & 0xFF) - 0x80;
                int32_t qy = (int32_t)(uint8_t)((packedQ >> 8) & 0xFF) - 0x80;
                int32_t qz = (int32_t)(uint8_t)((packedQ >> 16) & 0xFF) - 0x80;
                int32_t qw = (int32_t)(uint8_t)(packedQ >> 24) - 0x80;

                uint32_t rotThreshRaw = (int32_t)(((int16_t*)((Struct_140b838a0_solverInfo_hh*)solverInfo)->rotationThresholds)[deactIdx]) << 16;
                spill20 = *(float*)&rotThreshRaw;

                _mm_store_ss((float*)&local40 + 0, _mm_mul_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), qx), c_unpack));
                _mm_store_ss((float*)&local40 + 1, _mm_mul_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), qy), c_unpack));
                _mm_store_ss((float*)&local40 + 2, _mm_mul_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), qz), c_unpack));
                _mm_store_ss((float*)&local40 + 3, _mm_mul_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), qw), c_unpack));

                __m128 qDiff = _mm_sub_ps(local40, *(__m128*)m->orientation);
                __m128 qDiff2 = _mm_mul_ps(qDiff, qDiff);
                __m128 qSum1 = _mm_add_ps(_mm_shuffle_ps(qDiff2, qDiff2, 0x4E), qDiff2);
                __m128 qSum2 = _mm_add_ps(_mm_shuffle_ps(qSum1, qSum1, 0xB1), qSum1);
                _mm_store_ss((float*)&spill24, qSum2);

                if (_mm_comigt_ss(_mm_load_ss((const float*)&spill24), _mm_load_ss((const float*)&spill20))) {
                    goto LABEL_RESET_DEACT;
                }

                uint16_t curFlag = ((uint16_t*)((Struct_140b838a0_m_hhh*)m)->deactivationCounters)[deactIdx] & 0x7F;
                uint16_t nextCnt = curFlag - ((int32_t)curFlag >> 6) + 1;
                uint16_t hiBits = (((uint16_t)(*(uint8_t*)&((Struct_140b838a0_a1*)((char*)a1 + deactIdx))->deactivationFlag) << 7) | curFlag) << 7;
                ((uint16_t*)((Struct_140b838a0_m_hhh*)m)->deactivationCounters)[deactIdx] = nextCnt | hiBits;
                goto LABEL_DEACT_DONE;
            }

        LABEL_RESET_DEACT: {
            uint16_t curFlag = ((uint16_t*)((Struct_140b838a0_m_hhh*)m)->deactivationCounters)[deactIdx] & 0x7F;
            uint16_t hiBits = (((uint16_t)(*(uint8_t*)&((Struct_140b838a0_a1*)((char*)a1 + deactIdx))->deactivationFlag) << 7) | curFlag) << 7;
            ((uint16_t*)((Struct_140b838a0_m_hhh*)m)->deactivationCounters)[deactIdx] = hiBits;
            ((__m128*)m)[(deactIdx + 0x10)] = _mm_and_ps(*(__m128*)m->center, V128(kMask_FFF0_copy2));
            ((uint32_t*)((Struct_140b838a0_m_hh*)m)->packedRotations)[deactIdx] = hkVector4Util_packQuaternionIntoInt32(&m->orientation);
        }
        }

    LABEL_DEACT_DONE: {
        int32_t d1 = m->lowFrequencyCounter & 0x7F;
        int32_t d0 = m->highFrequencyCounter & 0x7F;
        maxVelTable = (const float*)str_Empty_11;
        if (d0 > d1) {
            d1 = d0;
        }
        if ((int32_t)minDeact < d1) {
            d1 = minDeact;
        }
        minDeact = d1;
    }

    LABEL_NEXT:
        offset = a6;
        ++a4;
        count = a5 - 1;
        a5 = count;
    } while (count >= 0);

    return minDeact;
}
