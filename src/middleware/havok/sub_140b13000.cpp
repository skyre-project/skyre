// name: hkbHandIkModifier::AlignHandToNormal  // src: GUESS (confidence: medium) (called per hand from the hand IK modify with the target hand normal; turns the wrist so its back-hand normal points at it)
// sub_140b13000: rotates the wrist bone of one hand in model space so that its back-of-hand normal turns towards the
// target normal, by the given fraction of the angle between them, and writes the normalized rotation back to the pose.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// one hkbHandIkModifier::Hand record (0x60 bytes); src: SHAPE (Havok hand layout, only the fields used here)
struct Struct_140b13000_hand {
    unsigned char _pad_0[0x10];
    __m128 backHandNormalLS;  // 10  // src: GUESS (confidence: high) (Havok hkbHandIkModifier::Hand::m_backHandNormalLS)
    unsigned char _pad_20[0x30];
    short wristIndex;  // 50  // src: GUESS (confidence: high) (Havok hkbHandIkModifier::Hand::m_wristIndex)
    unsigned char _pad_52[0xE];
};
static_assert(sizeof(Struct_140b13000_hand) == 0x60, "Struct_140b13000_hand layout");
static_assert(offsetof(Struct_140b13000_hand, wristIndex) == 0x50, "wristIndex offset");

// the modifier, prefix up to the hands array; src: SHAPE
struct Struct_140b13000_modifier {
    unsigned char _pad_0[0x50];
    Struct_140b13000_hand* hands;  // 50  // src: GUESS (confidence: high) (indexed by the hand number)
};
static_assert(sizeof(Struct_140b13000_modifier) == 0x58, "Struct_140b13000_modifier layout");

// hkQsTransform; src: SHAPE
struct Struct_140b13000_transform {
    __m128 translation;                 // 00  // src: GUESS (confidence: high)
    __m128 rotation;                    // 10  // src: GUESS (confidence: high) (quaternion rotated here)
    __m128 scale;                       // 20  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140b13000_transform) == 0x30, "Struct_140b13000_transform layout");

// hkaPose, prefix; src: SHAPE
struct Struct_140b13000_pose {
    unsigned char _pad_0[0x18];
    Struct_140b13000_transform* modelPose;  // 18  // src: GUESS (confidence: high) (hkaPose::m_modelPose data)
    unsigned char _pad_20[0x8];
    unsigned int* boneFlags;  // 28  // src: GUESS (confidence: high) (hkaPose::m_boneFlags data, bit 2 = model dirty)
};
static_assert(sizeof(Struct_140b13000_pose) == 0x30, "Struct_140b13000_pose layout");
static_assert(offsetof(Struct_140b13000_pose, boneFlags) == 0x28, "boneFlags offset");
}

extern "C" Struct_140b13000_transform* hkaPose_calculateBoneModelSpace(Struct_140b13000_pose* self, int idx);  // 140aa0650
extern "C" __m128* hkaPose_accessBoneModelSpace(Struct_140b13000_pose* pose, int idx, int propagate);  // 140a9fc60
extern "C" void hkQuaternion_setAxisAngle(__m128* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

extern "C" const __m128 DAT_1419ba510;  // identity quaternion
extern "C" const __m128 DAT_1419ba520;  // -0.5 in each lane
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_1419e3fa0;  // -epsilon
extern "C" const unsigned int DAT_1417ed6c0[4];  // float sign-clearing mask
extern "C" float DAT_141b5be64;  // pi
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_1417ed698;  // smallest axis length

namespace {

static __forceinline __m128 Cross3(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}

// x+y+z of a*b in lane 0
static __forceinline __m128 Dot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
    return _mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), s);
}

// 1/sqrt(lane 0) with one Newton step, 0 for 0, splatted
static __forceinline __m128 InvSqrt(__m128 lengthSq) {
    __m128 r = _mm_rsqrt_ss(lengthSq);
    __m128 isZero = _mm_cmpeq_ss(lengthSq, _mm_setzero_ps());
    __m128 t = _mm_mul_ss(_mm_mul_ss(lengthSq, r), r);
    __m128 half = _mm_mul_ss(_mm_set_ss(kFloat_0p5_copy3), r);
    __m128 res = _mm_mul_ss(half, _mm_sub_ss(_mm_set_ss(kFloat_3_copy2), t));
    res = _mm_andnot_ps(isZero, res);
    return _mm_shuffle_ps(res, res, 0);
}

}  // namespace

extern "C" void sub_140b13000(Struct_140b13000_modifier* self /* src: GUESS (high) */, int hand /* src: GUESS (high) */,
                              float onFraction /* src: GUESS (high) */, const __m128* normalMS /* src: GUESS (high) */,
                              const void* worldFromModel /* src: GUESS (medium) */, Struct_140b13000_pose* pose /* src: GUESS (high) */) {
    (void)worldFromModel;
    Struct_140b13000_hand* handData = &self->hands[hand];
    const int wrist = handData->wristIndex;

    Struct_140b13000_transform* wristMS = (pose->boneFlags[wrist] & 2) ? hkaPose_calculateBoneModelSpace(pose, wrist) : &pose->modelPose[wrist];

    const __m128 boneRot = wristMS->rotation;
    const __m128 target = *normalMS;
    const __m128 normalLS = self->hands[hand].backHandNormalLS;

    // rotate the local back-hand normal into model space
    const __m128 w = _mm_shuffle_ps(boneRot, boneRot, 0xFF);
    __m128 d = Dot3(boneRot, normalLS);
    d = _mm_shuffle_ps(d, d, 0);
    __m128 rotated = _mm_add_ps(_mm_mul_ps(Cross3(boneRot, normalLS), w),
                                _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), normalLS),
                                           _mm_mul_ps(d, boneRot)));
    rotated = _mm_add_ps(rotated, rotated);

    const float cosAngle = _mm_cvtss_f32(Dot3(rotated, target));

    alignas(16) __m128 delta = kVec4_0_0_0_1_copy2;
    if (!(cosAngle - kFloat_1_copy10 >= kNegFloatEpsilon)) {
        float angle;
        float absCos = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(cosAngle), _mm_loadu_ps((const float*)kMask_AllA)));
        if (absCos >= kFloat_1_copy10) {
            if (cosAngle > 0.0f)
                angle = 0.0f;
            else
                angle = kFloat_3p141593;
        } else {
            angle = acosf_a98fa(cosAngle);
        }

        const __m128 axis = Cross3(rotated, target);
        __m128 lengthSq = Dot3(axis, axis);
        lengthSq = _mm_shuffle_ps(lengthSq, lengthSq, 0);
        const float length = _mm_cvtss_f32(_mm_sqrt_ss(lengthSq));
        if (length > kFloat_0p0001) {
            alignas(16) __m128 unitAxis = _mm_mul_ps(axis, InvSqrt(lengthSq));
            hkQuaternion_setAxisAngle(&delta, &unitAxis, angle * onFraction);
        }
    }

    // result = delta * boneRot, normalized
    const __m128 q = delta;
    __m128 xyz = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(boneRot, boneRot, 0xD2)),
                            _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(boneRot, boneRot, 0xC9)));
    __m128 qw = _mm_shuffle_ps(q, q, 0xFF);
    qw = _mm_shuffle_ps(qw, qw, 0);
    xyz = _mm_add_ps(xyz, _mm_mul_ps(boneRot, qw));
    xyz = _mm_add_ps(xyz, _mm_mul_ps(q, w));
    __m128 prod = _mm_mul_ps(q, boneRot);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
    prod = _mm_sub_ps(prod, _mm_shuffle_ps(dot, dot, 0));
    __m128 result = _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, prod), 0xC4);

    __m128 sq = _mm_mul_ps(result, result);
    __m128 s = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
    __m128 lengthSq4 = _mm_add_ps(_mm_shuffle_ps(s, s, 0xB1), s);
    lengthSq4 = _mm_shuffle_ps(lengthSq4, lengthSq4, 0);
    result = _mm_mul_ps(result, InvSqrt(lengthSq4));

    __m128* out = hkaPose_accessBoneModelSpace(pose, wrist, 1);
    out[1] = result;
}
