// name: hkpKeyFrameUtility::applyHardKeyFrame  // src: HAVOK_SDK (hkpKeyFrameUtility: (nextPosition, nextOrientation, invDeltaTime, body) sets the linear (+0x80) and angular (+0x88) velocity of body+0x150 so it reaches the key frame in one step)
// Linear: (nextPos + rotate(nextOrient, centreOfMassLocal +0x1f0) - centreOfMass +0x1c0) * invDt.
// Angular: axis-angle of nextOrient * inverse(rotation +0x1e0), normalised with rsqrtss + one Newton step,
// angle = 2 * acos(|w|) (0 / pi at the clamp), axis flipped when w < 0, scaled by invDt; zero when the quaternion
// length is below FLT_EPSILON.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b9a9c0_body_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9a9c0_body_2 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9a9c0_body_2) == 0x158, "Struct_140b9a9c0_body_2 layout");
}

namespace {
// Struct_140b9a9c0_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9a9c0_body {
    unsigned char _pad_0[0x1C0];
    unsigned char centerOfMass[0x20];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotation[0x10];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char localCenterOfMass[0x8];          // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9a9c0_body) == 0x1F8, "Struct_140b9a9c0_body layout");
}

extern "C" __m128 DAT_1419ba520;  // (-0.5, -0.5, -0.5, -0.5)
extern "C" __m128 DAT_1417ed6c0;  // abs mask
extern "C" __declspec(align(16)) char DAT_141864da0[];  // sign mask
extern "C" char DAT_141b5be60[];  // 3.0f
extern "C" char DAT_141b5be14[];  // 0.5f
extern "C" char DAT_141829400[];  // FLT_EPSILON
extern "C" char DAT_141b5be28[];  // 1.0f
extern "C" char DAT_141b5be64[];  // pi
extern "C" char DAT_141b5be44[];  // 2.0f
extern "C" void hkpEntity_Activate(void* self);  // 140b4aff0: hkpEntity::activate
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

namespace {
inline __m128 InvSqrtSplat(__m128 lenSq, __m128 zero, float half, float three)  // lane 0 only is used
{
    __m128 r = _mm_rsqrt_ss(lenSq);
    __m128 isZero = _mm_cmpeq_ss(lenSq, zero);
    __m128 a = _mm_mul_ss(_mm_set_ss(half), r);
    __m128 b = _mm_mul_ss(_mm_mul_ss(lenSq, r), r);
    __m128 c = _mm_mul_ss(a, _mm_sub_ss(_mm_set_ss(three), b));
    __m128 m = _mm_andnot_ps(isZero, c);
    return _mm_shuffle_ps(m, m, 0);
}
}

extern "C" void sub_140b9a9c0(__m128* nextPos, __m128* nextOrient, float invDt, Struct_140b9a9c0_body* body) {
    __m128 vel;  // rsp+0x20
    __m128 dt = _mm_set_ss(invDt);

    __m128 q = *nextOrient;
    __m128 c = *(__m128*)body->localCenterOfMass;
    __m128 qc = _mm_mul_ps(q, c);
    __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(qc, qc, 0xAA), _mm_add_ss(_mm_shuffle_ps(qc, qc, 0x55), qc));
    __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(c, c, 0xD2)),
                              _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(c, c, 0xC9)));
    __m128 t = _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0), q);
    cross = _mm_mul_ps(cross, w);
    __m128 s = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), c), t);
    __m128 rot = _mm_add_ps(cross, s);
    rot = _mm_add_ps(rot, rot);
    vel = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(rot, *nextPos), *(__m128*)body->centerOfMass), _mm_shuffle_ps(dt, dt, 0));
    hkpEntity_Activate(body);
    char* motion = (char*)((Struct_140b9a9c0_body_2*)body)->motion;
    (*(void (**)(char*, __m128*))(*(char**)motion + 0x80))(motion, &vel);

    q = *nextOrient;
    __m128 o = *(__m128*)body->rotation;
    __m128 d = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(o, o, 0xC9), _mm_shuffle_ps(q, q, 0xD2)),
                          _mm_mul_ps(_mm_shuffle_ps(o, o, 0xD2), _mm_shuffle_ps(q, q, 0xC9)));
    __m128 ow = _mm_shuffle_ps(o, o, 0xFF);
    __m128 oq = _mm_mul_ps(o, q);
    __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
    d = _mm_sub_ps(d, _mm_mul_ps(o, _mm_shuffle_ps(qw, qw, 0)));
    __m128 h = _mm_add_ps(_mm_shuffle_ps(oq, oq, 0x4E), oq);
    d = _mm_add_ps(d, _mm_mul_ps(q, _mm_shuffle_ps(ow, ow, 0)));
    __m128 dot4 = _mm_add_ps(_mm_shuffle_ps(h, h, 0xB1), h);
    __m128 zero = _mm_setzero_ps();
    d = _mm_shuffle_ps(d, _mm_unpackhi_ps(d, _mm_shuffle_ps(dot4, dot4, 0)), 0xC4);

    __m128 dd = _mm_mul_ps(d, d);
    __m128 h2 = _mm_add_ps(_mm_shuffle_ps(dd, dd, 0x4E), dd);
    const float three = *(float*)kFloat_3_copy2;
    const float half = *(float*)kFloat_0p5_copy3;
    __m128 len4 = _mm_add_ps(_mm_shuffle_ps(h2, h2, 0xB1), h2);
    len4 = _mm_shuffle_ps(len4, len4, 0);
    d = _mm_mul_ps(d, InvSqrtSplat(len4, zero, half, three));

    __m128 sq = _mm_mul_ps(d, d);
    __m128 len3 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
    len3 = _mm_shuffle_ps(len3, len3, 0);
    float axisLen = _mm_cvtss_f32(_mm_sqrt_ss(len3));

    __m128 ang;
    if (axisLen > *(float*)kFloat_1p192093em7) {
        __m128 absW = _mm_and_ps(_mm_shuffle_ps(d, d, 0xFF), kMask_AllA);
        float aw = _mm_cvtss_f32(absW);
        float angle = 0.0f;
        if (_mm_cvtss_f32(_mm_and_ps(absW, kMask_AllA)) < *(float*)kFloat_1_copy10) {
            angle = acosf_a98fa(aw);
        } else if (!(aw > 0.0f)) {
            angle = *(float*)kFloat_3p141593;
        }
        angle = angle * *(float*)kFloat_2_copy2;

        __m128 l = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
        l = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), l);
        l = _mm_shuffle_ps(l, l, 0);
        __m128 axis = _mm_mul_ps(InvSqrtSplat(l, zero, half, three), d);
        if ((_mm_movemask_ps(_mm_cmplt_ps(d, _mm_setzero_ps())) & 8) != 0)
            axis = _mm_xor_ps(axis, *(__m128*)kMask_AllS);
        __m128 a = _mm_set_ss(angle * invDt);
        ang = _mm_mul_ps(_mm_shuffle_ps(a, a, 0), axis);
    } else {
        ang = _mm_setzero_ps();
    }
    vel = ang;
    hkpEntity_Activate(body);
    (*(void (**)(char*, __m128*))(*(char**)motion + 0x88))(motion, &vel);
}
