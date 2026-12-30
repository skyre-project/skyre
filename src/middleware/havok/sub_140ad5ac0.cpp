// name: hkCharacterOrientation_ClampUpToLimits  // src: GUESS (confidence: low) (rotates the model axes at obj->[0x50]->[0x40] +0x30/+0x40/+0x50 by the quaternion at input+0x10, then limits them by the two angles at params +0x34/+0x38 around the world up from sub_140acaea0; sibling of sub_140ad5030, called from sub_140ad4da0)
// sub_140ad5ac0: when either limit (params +0x34/+0x38, params = M+0x88) is below 1.0: rotates M.axis30 by q
// (input+0x10), aligns it to *out with the shortest-arc quaternion (sub_1403fa250) when they differ, rotates
// M.axis40/axis50 by the resulting quaternion, and unless axis50 (rotated by q) is (anti)parallel to up, clamps both
// axes by the limit angles (sub_140ad6d00) and writes the normalized cross product (or the rotated axis30 when
// the clamped axes are near-parallel) to *out.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_ModelOf_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ModelOf_a2 {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
};
}

namespace {
// Struct_ModelOf_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ModelOf_x50 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
}

namespace {
// Struct_140ad5ac0_ret: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ad5ac0_ret {
    unsigned char _pad_0[0x30];
    unsigned char localNormalAxis[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140ad5ac0_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ad5ac0_m {
    unsigned char _pad_0[0x30];
    unsigned char localNormalAxis[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char localForwardAxis[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char localUpAxis[0x38];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* gains;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ad5ac0_m) == 0x90, "Struct_140ad5ac0_m layout");
}

namespace {
// Struct_140ad5ac0_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad5ac0_params {
    unsigned char _pad_0[0x34];
    float pitchGain;                        // 34  src: GUESS (low)
    float rollGain;                        // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140ad5ac0_params) == 0x40, "Struct_140ad5ac0_params layout");
}

extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;
extern "C" float DAT_1419c0f44;
extern "C" float DAT_1419c0f48;
extern "C" float DAT_141b5bdc4;

extern "C" unsigned hkQuaternionf_setShortestRotation(__m128* outQ, __m128* from, __m128* to);  // 1403fa250
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf
extern "C" __m128* hkbContext_getWorldUpWS(void* self);  // 140acaea0
extern "C" void hkbFootIkDriver_computeAxis(float angle, __m128* axis, __m128* v);  // 140ad6d00

namespace {
__forceinline float Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    return (m.m128_f32[1] + m.m128_f32[0]) + m.m128_f32[2];
}
__forceinline float InvSqrtNR(float s) {
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(s)));
    float v = (0.5f * r) * (3.0f - (s * r) * r);
    return (s == 0.0f) ? 0.0f : v;
}
__forceinline __m128 Normalize3(__m128 v) {
    return _mm_mul_ps(v, _mm_set1_ps(InvSqrtNR(Dot3(v, v))));
}
// a.yzx * b.zxy - a.zxy * b.yzx
__forceinline __m128 CrossC9(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xc9), _mm_shuffle_ps(b, b, 0xd2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xd2), _mm_shuffle_ps(b, b, 0xc9)));
}
// hkVector4::setRotatedDir(q, v)
__forceinline __m128 QuatRotate(__m128 v, __m128 q) {
    __m128 w = _mm_shuffle_ps(q, q, 0xff);
    __m128 cross = _mm_mul_ps(CrossC9(q, v), w);
    __m128 term = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v),
                             _mm_mul_ps(_mm_set1_ps(Dot3(q, v)), q));
    __m128 r = _mm_add_ps(cross, term);
    return _mm_add_ps(r, r);
}
__forceinline char* ModelOf(void** a2) {
    return ((Struct_ModelOf_x50*)(((Struct_ModelOf_a2*)(*a2))->unk50))->unk40;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ad5ac0(void* a1, void** owner /* src: GUESS (medium) */, __m128* pelvisXf /* src: GUESS (medium) */, __m128* normal /* src: GUESS (medium) */) {
    (void)a1;
    Struct_140ad5ac0_m* m = (Struct_140ad5ac0_m*)ModelOf(owner);
    Struct_140ad5ac0_params* params = (Struct_140ad5ac0_params*)m->gains;
    if (!(1.0f > params->pitchGain) && !(1.0f > params->rollGain))
        return;

    __m128 q = pelvisXf[1];
    alignas(16) __m128 axis30 = Normalize3(QuatRotate(*(__m128*)m->localNormalAxis, q));  // rsp+0x50
    alignas(16) __m128 rotA;  // rsp+0x20
    alignas(16) __m128 axisA;  // rsp+0x30
    alignas(16) __m128 rotB;  // rsp+0x40
    alignas(16) __m128 axisB;  // rsp+0x60

    __m128 Q = q;
    __m128 diff = _mm_and_ps(_mm_sub_ps(*normal, axis30), kMask_AllA_copy2);
    if ((_mm_movemask_ps(_mm_cmple_ps(diff, kVec4_0p001)) & 7) != 7) {
        hkQuaternionf_setShortestRotation(&rotA, &axis30, normal);
        float c = rotA.m128_f32[3];
        c = c < 0.0f ? -c : c;
        float ang;
        if (!((c < 0.0f ? -c : c) >= 1.0f))  // jc: below or unordered
            ang = acosf_a98fa(c);
        else if (c > 0.0f)
            ang = 0.0f;
        else
            ang = 3.14159274f;
        if (ang * 2.0f > 0.0f) {
            // quaternion product rotA * q
            __m128 rq = rotA;
            __m128 qq = pelvisXf[1];
            __m128 prod = _mm_mul_ps(rq, qq);
            float d = Dot3(rq, qq);
            __m128 vec = _mm_add_ps(_mm_add_ps(CrossC9(rq, qq),
                                               _mm_mul_ps(_mm_shuffle_ps(rq, rq, 0xff), qq)),
                                    _mm_mul_ps(_mm_shuffle_ps(qq, qq, 0xff), rq));
            __m128 wv = _mm_sub_ps(prod, _mm_set1_ps(d));
            Q = _mm_shuffle_ps(vec, _mm_unpackhi_ps(vec, wv), 0xc4);
        }
    }

    m = (Struct_140ad5ac0_m*)ModelOf(owner);
    rotB = QuatRotate(*(__m128*)m->localUpAxis, Q);
    rotA = QuatRotate(*(__m128*)m->localForwardAxis, Q);
    __m128 n50 = Normalize3(QuatRotate(*(__m128*)m->localUpAxis, pelvisXf[1]));

    __m128 up = *hkbContext_getWorldUpWS(owner);
    float d = Dot3(up, n50);
    if (!(d >= kFootIkMinSlopeCosine) || d > kFootIkMaxSlopeCosine) {
        *normal = QuatRotate(*(__m128*)&((Struct_140ad5ac0_ret*)(ModelOf(owner)))->localNormalAxis[0], pelvisXf[1]);
        return;
    }

    axisA = Normalize3(CrossC9(up, n50));
    hkbFootIkDriver_computeAxis(params->pitchGain, &axisA, &rotA);
    __m128 up2 = *hkbContext_getWorldUpWS(owner);
    axisB = CrossC9(axisA, up2);
    hkbFootIkDriver_computeAxis(params->rollGain, &axisB, &rotB);

    float dd = Dot3(rotA, rotB);
    dd = dd < 0.0f ? -dd : dd;
    float e = dd - 1.0f;
    e = e < 0.0f ? -e : e;
    if (e >= kFloat_0p001) {
        *normal = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rotA, rotA, 0xd2), _mm_shuffle_ps(rotB, rotB, 0xc9)),
                         _mm_mul_ps(_mm_shuffle_ps(rotA, rotA, 0xc9), _mm_shuffle_ps(rotB, rotB, 0xd2)));
    } else {
        *normal = QuatRotate(*(__m128*)&((Struct_140ad5ac0_ret*)(ModelOf(owner)))->localNormalAxis[0], pelvisXf[1]);
    }
    __m128 o = *normal;
    *normal = _mm_mul_ps(_mm_set1_ps(InvSqrtNR(Dot3(o, o))), o);
}
