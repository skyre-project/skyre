// name: BSLookAtModifierUtils::aimBone  // src: GUESS (confidence: medium) (turns one bone so that its aim axis points at the target, within a limit angle and by a gain; returns the angle)
// locals: src: GUESS (confidence: medium) (named from their use)
// One-bone aim/look-at solve (hkbLookAt-style): rotates the bone's orientation (pose bone from sub_140a9fc60) so that
// its local aim axis a2[1] points at the target, limited by the angle clamp a6 and blended by the gains at
// a1+0x84/0x88 (or the per-target gains at a2+0x24/0x28 when a1[0x8C] is set).
// Returns the applied clamp angle (float in xmm0).
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bbf5c0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbf5c0_a2 {
    unsigned char _pad_0[0x24];
    float activeGain;                        // 24  src: GUESS (medium)
    float inactiveGain;                        // 28  src: GUESS (medium)
    unsigned char isTracking[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbf5c0_a2) == 0x30, "Struct_140bbf5c0_a2 layout");
}

namespace {
// Struct_140bbf5c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbf5c0_a1 {
    unsigned char _pad_0[0x84];
    float onGain;                        // 84  src: GUESS (medium)
    float offGain;                        // 88  src: GUESS (medium)
    unsigned char hasBoneGains[0x3C];          // 8C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float timeStep;                        // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140bbf5c0_a1) == 0xCC, "Struct_140bbf5c0_a1 layout");
}

extern "C" char DAT_1419ba520[];
extern "C" char DAT_14183dd50[];
extern "C" char DAT_1418ea790[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5bdd0[];
extern "C" char DAT_141b5bdc4[];
extern "C" char DAT_141b5be64[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" __m128* hkaPose_accessBoneModelSpace(long long* self, int boneIdx, int propagateOrNot);  // 140a9fc60
extern "C" float SafeACos(float x);  // 140b21cb0
extern "C" void hkQuaternion_setAxisAngle(float* out, const __m128* axis, float angle);  // 140aa46d0
extern "C" float BSLimbIKModifier_ComputeClampedWeight(float a1, float a2);  // 140bbea80
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

namespace {
inline float f(const char* p) { return *(const float*)p; }
#define SH(v, m) _mm_shuffle_ps((v), (v), (m))

inline float sumxyz(__m128 v) {
    float y = _mm_cvtss_f32(SH(v, 0x55)) + _mm_cvtss_f32(v);
    return _mm_cvtss_f32(SH(v, 0xAA)) + y;
}
inline __m128 splat(float x) { return _mm_set1_ps(x); }

// rsqrt+Newton normalise of xyz (all lanes scaled); zero stays zero
inline __m128 normalize3(__m128 v) {
    float l = sumxyz(_mm_mul_ps(v, v));
    __m128 len2 = splat(l);
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 isz = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    __m128 t = _mm_mul_ss(_mm_mul_ss(len2, r), r);
    __m128 three = _mm_sub_ss(_mm_set_ss(f(kFloat_3_copy2)), t);
    __m128 half = _mm_mul_ss(_mm_set_ss(f(kFloat_0p5_copy3)), r);
    __m128 fct = _mm_andnot_ps(isz, _mm_mul_ss(half, three));
    return _mm_mul_ps(v, SH(fct, 0));
}
// q * v * q^-1 style rotation helper used throughout (returns the un-doubled result)
inline __m128 qrot(__m128 q, __m128 v) {
    __m128 w = SH(q, 0xFF);
    float d = sumxyz(_mm_mul_ps(q, v));
    return _mm_add_ps(
        _mm_mul_ps(
            _mm_sub_ps(_mm_mul_ps(SH(q, 0xC9), SH(v, 0xD2)), _mm_mul_ps(SH(q, 0xD2), SH(v, 0xC9))),
            w),
        _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), *(const __m128*)kVec4_Neg0p5), v),
                   _mm_mul_ps(splat(d), q)));
}
inline __m128 dbl(__m128 v) { return _mm_add_ps(v, v); }
struct alignas(16) V4 {
    __m128 v;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140bbf5c0(Struct_140bbf5c0_a1* self /* src: GUESS (medium) */, __m128* boneData /* src: GUESS (medium) */, long long* pose /* src: GUESS (medium) */, char isActive /* src: GUESS (medium) */, __m128* targetPos /* src: GUESS (medium) */, float maximumAngle /* src: GUESS (medium) */) {
    float angle = 0.0f;
    float result = 0.0f;
    if (*(short*)boneData == (short)0xFFFF)
        return 0.0f;
    __m128* boneTransform = hkaPose_accessBoneModelSpace(pose, *(short*)boneData, 1);
    __m128 forwardLocal = boneData[1];
    __m128 boneRotation = boneTransform[1];

    __m128 forwardModel = normalize3(dbl(qrot(boneRotation, forwardLocal)));
    __m128 wantedDirection = forwardModel;
    __m128 currentDirection = normalize3(dbl(qrot(boneRotation, boneData[3])));
    V4 currentAim, axis, aimRotation;
    currentAim.v = currentDirection;

    bool gainPath = false;
    if (*((char*)((Struct_140bbf5c0_a2*)boneData)->isTracking)) {
        if (isActive) {
            __m128 forwardZxy = SH(forwardModel, 0xD2);
            __m128 forwardYzx = SH(forwardModel, 0xC9);
            __m128 targetDirection = normalize3(_mm_sub_ps(*targetPos, boneTransform[0]));
            __m128 turnAxis = _mm_sub_ps(_mm_mul_ps(SH(targetDirection, 0xD2), forwardYzx), _mm_mul_ps(SH(targetDirection, 0xC9), forwardZxy));
            axis.v = normalize3(turnAxis);
            if (fabsf(sqrtf(sumxyz(_mm_mul_ps(axis.v, axis.v))) - f(kFloat_1_copy10)) < f(kFloat_0p01_copy3)) {
                float turnAngle = SafeACos(sumxyz(_mm_mul_ps(targetDirection, forwardModel)));
                if (turnAngle >= 0.0f)
                    result = (turnAngle < maximumAngle) ? turnAngle : maximumAngle;
                else
                    result = 0.0f;
                hkQuaternion_setAxisAngle((float*)&aimRotation, (const __m128*)&axis, result);
                __m128 rotatedForward = qrot(aimRotation.v, forwardModel);
                wantedDirection = normalize3(dbl(rotatedForward));
            }
            currentDirection = currentAim.v;
        }
    }
    (void)gainPath;
    float gain;
    if (!isActive) {
        if (*(char*)&self->hasBoneGains)
            gain = ((Struct_140bbf5c0_a2*)boneData)->inactiveGain;
        else
            gain = self->offGain;
    } else {
        if (*(char*)&self->hasBoneGains)
            gain = ((Struct_140bbf5c0_a2*)boneData)->activeGain;
        else
            gain = self->onGain;
    }
    gain = BSLimbIKModifier_ComputeClampedWeight(gain, self->timeStep);
    __m128 g = splat(gain);
    __m128 blendedDirection = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(*(const __m128*)kVec4_1_copy2, g), currentDirection), _mm_mul_ps(g, wantedDirection));
    __m128 newDirection = normalize3(blendedDirection);
    __m128 inverseRotation = _mm_xor_ps(boneTransform[1], *(const __m128*)kMask_SSS0);
    __m128 newLocalDirection = dbl(qrot(inverseRotation, newDirection));
    __m128 newYzx = SH(newDirection, 0xC9);
    __m128 newZxy = SH(newDirection, 0xD2);
    boneData[3] = normalize3(newLocalDirection);
    float cosAngle = sumxyz(_mm_mul_ps(newDirection, forwardModel));
    if (!(fabsf(cosAngle) >= f(kFloat_1_copy10))) {
        angle = acosf_a98fa(cosAngle);
    } else if (!(cosAngle > 0.0f)) {
        angle = f(kFloat_3p141593);
    }
    if (angle >= f(kFloat_0p001)) {
        __m128 finalAxis = _mm_sub_ps(_mm_mul_ps(SH(forwardModel, 0xC9), newZxy), _mm_mul_ps(SH(forwardModel, 0xD2), newYzx));
        aimRotation.v = normalize3(finalAxis);
        if (fabsf(sqrtf(sumxyz(_mm_mul_ps(aimRotation.v, aimRotation.v))) - f(kFloat_1_copy10)) < f(kFloat_0p01_copy3)) {
            hkQuaternion_setAxisAngle((float*)&axis, (const __m128*)&aimRotation, angle);
            __m128 oldRotation = boneTransform[1];
            __m128 oldScalar = SH(oldRotation, 0xFF);
            __m128 addedScalar = SH(axis.v, 0xFF);
            __m128 scaledOld = _mm_mul_ps(SH(addedScalar, 0), oldRotation);
            __m128 crossPart = _mm_sub_ps(_mm_mul_ps(SH(oldRotation, 0xD2), SH(axis.v, 0xC9)),
                                          _mm_mul_ps(SH(oldRotation, 0xC9), SH(axis.v, 0xD2)));
            __m128 vectorProducts = _mm_mul_ps(oldRotation, axis.v);
            __m128 vectorPart = _mm_add_ps(_mm_add_ps(crossPart, scaledOld), _mm_mul_ps(SH(oldScalar, 0), axis.v));
            float w = sumxyz(vectorProducts);
            boneTransform[1] = _mm_shuffle_ps(vectorPart, _mm_unpackhi_ps(vectorPart, _mm_sub_ps(vectorProducts, splat(w))), 0xC4);
        }
    }
    return result;
}
