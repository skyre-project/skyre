// name: hkaLookAtIkSolver::solve  // src: GUESS (confidence: medium) (the only caller is hkbLookAtModifier::modify 140b13c20 (LE_MAP), which passes the look-at setup, the target, the weight, the head bone's transform and the optional limits)
// sub_140bfd980: turns a bone so that its forward axis looks at the target. The direction to the target is first held
// inside a cone around the limit axis (and, with limits, inside the limits' angle ranges in the limit frame); the bone
// is then turned by the weighted angle between its forward axis and that direction, and, when the eye sits off the bone,
// back by the angle the eye's offset makes. Returns (through result) whether no limit had to be applied.
#include "havok_simd.h"

namespace {
struct Struct_140bfd980_setup {  // hkaLookAtIkSolver::Setup  src: HAVOK_SDK (names only)
    __m128 fwdLS;                       // 00 the bone's forward axis
    __m128 eyePositionLS;               // 10
    __m128 limitAxisMS;                 // 20
    float limitAngle;                   // 30
    unsigned char _pad_34[0xC];
};
static_assert(sizeof(Struct_140bfd980_setup) == 0x40, "Struct_140bfd980_setup layout");

struct Struct_140bfd980_limits {  // hkaLookAtIkSolver::RangeLimits  src: GUESS (confidence: low)
    float maxFirst;                     // 00 the upper and lower bounds of the two angles
    float minFirst;                     // 04
    float maxSecond;                    // 08
    float minSecond;                    // 0C
    __m128 axis;                        // 10 the third axis of the limit frame
};
static_assert(sizeof(Struct_140bfd980_limits) == 0x20, "Struct_140bfd980_limits layout");

struct Struct_140bfd980_transform {  // hkQsTransform  src: HAVOK_SDK (name only)
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
static_assert(sizeof(Struct_140bfd980_transform) == 0x30, "Struct_140bfd980_transform layout");

typedef Struct_140bfd980_setup Setup;
typedef Struct_140bfd980_limits Limits;
typedef Struct_140bfd980_transform Transform;

constexpr float kPi = 3.14159274f;
constexpr float kParallel = 1.0e-6f;
constexpr float kLimitTolerance = 0.001f;

inline __m128 Normalized(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v)))); }

inline __m128 AbsMask() { return _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)); }
inline float AbsF(float x) { return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), AbsMask())); }

// a float lane from its bits
inline __m128 Bits(unsigned int bits) { return _mm_castsi128_ps(_mm_cvtsi32_si128((int)bits)); }
}  // namespace

extern "C" float crt_cosf(float x);  // 1415a98e8: cosf
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf
extern "C" void hkQuaternion_setAxisAngle(__m128* quaternion, const __m128* axis, float angle);  // 140aa46d0: hkQuaternion::setAxisAngle  src: GUESS (confidence: high)
extern "C" void hkMatrix3f_setTranspose(__m128* result, const __m128* columns);  // 140aaae10: the inverse of a 3x3 matrix  src: GUESS (confidence: medium)
extern "C" void hkMatrix3_TransformVector(__m128* result, const __m128* columns, const __m128* vector);  // 140aa7140: matrix times vector
extern "C" void VectorToSpherical(__m128* vector);  // 140bfe390: to radius and two angles  src: GUESS (confidence: medium)
extern "C" void sub_140bfe300(__m128* vector);  // back from radius and two angles

extern "C" unsigned char* sub_140bfd980(unsigned char* result /* src: GUESS (high) */, const Setup* setup /* src: GUESS (high) */,
                                        const __m128* targetMS /* src: GUESS (high) */, float weight /* src: GUESS (high) */,
                                        Transform* bone /* src: GUESS (high) */, const Limits* limits /* src: GUESS (high) */) {
    using namespace hksimd;
    float limitAngle = setup->limitAngle;
    if (limits) {
        __m128 largest = _mm_max_ss(_mm_set_ss(AbsF(limits->minSecond)), _mm_set_ss(AbsF(limits->maxSecond)));
        largest = _mm_max_ss(largest, _mm_set_ss(AbsF(limits->maxFirst)));
        largest = _mm_max_ss(largest, _mm_set_ss(AbsF(limits->minFirst)));
        limitAngle = _mm_cvtss_f32(largest);
    }
    __m128 toTarget = _mm_sub_ps(*targetMS, bone->translation);
    *result = 1;
    const float distance = Sqrt(Dot3(toTarget, toTarget));
    alignas(16) __m128 direction = Normalized(toTarget);

    // keep the direction inside the cone around the limit axis
    const float cosToAxis = Dot3(direction, setup->limitAxisMS);
    if (!(cosToAxis >= crt_cosf(limitAngle))) {
        alignas(16) __m128 turn;
        alignas(16) __m128 axis = Normalized(Cross(setup->limitAxisMS, direction));
        hkQuaternion_setAxisAngle(&turn, &axis, limitAngle);
        *result = 0;
        direction = RotateBy(turn, setup->limitAxisMS);
    }
    if (limits) {
        // the two angles of the direction in the limit frame, clamped
        alignas(16) __m128 frame[3];
        frame[0] = setup->limitAxisMS;
        frame[1] = Cross(limits->axis, setup->limitAxisMS);
        frame[2] = limits->axis;
        const __m128 unclamped = direction;
        alignas(16) __m128 inverse[3];
        hkMatrix3f_setTranspose(inverse, frame);
        alignas(16) __m128 local;
        hkMatrix3_TransformVector(&local, inverse, &direction);
        VectorToSpherical(&local);
        const __m128 upper = _mm_unpacklo_ps(_mm_unpacklo_ps(Bits(0x7F7FFFEEu), _mm_set_ss(limits->maxFirst)),
                                             _mm_unpacklo_ps(_mm_set_ss(limits->maxSecond), _mm_setzero_ps()));
        const __m128 lower = _mm_unpacklo_ps(_mm_unpacklo_ps(Bits(0xFF7FFFEEu), _mm_set_ss(limits->minFirst)),
                                             _mm_unpacklo_ps(_mm_set_ss(limits->minSecond), _mm_setzero_ps()));
        alignas(16) __m128 clamped = _mm_max_ps(_mm_min_ps(local, upper), lower);
        sub_140bfe300(&clamped);
        hkMatrix3_TransformVector(&direction, frame, &clamped);
        const __m128 moved = _mm_and_ps(_mm_sub_ps(direction, unclamped), AbsMask());
        if ((_mm_movemask_ps(_mm_cmple_ps(moved, _mm_set1_ps(kLimitTolerance))) & 7) != 7)
            *result = 0;
    }

    // turn the forward axis toward the direction, by the weighted angle
    const __m128 target = direction;
    const __m128 forward = RotateBy(bone->rotation, setup->fwdLS);
    const float cosine = Dot3(target, forward);
    const float absCosine = AbsF(cosine);
    float angle;
    if (!(absCosine >= 1.0f))
        angle = acosf_a98fa(cosine);
    else if (cosine > 0.0f)
        angle = 0.0f;
    else
        angle = kPi;
    alignas(16) __m128 turn;
    if (1.0f - absCosine >= kParallel) {
        alignas(16) __m128 axis = Normalized(Cross(forward, target));
        hkQuaternion_setAxisAngle(&turn, &axis, angle * weight);
    } else {
        turn = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    }
    __m128 rotation = turn;

    // an eye away from the bone looks along a line that misses the bone's axis: turn back by the angle of the offset
    const float eyeLength = Sqrt(Dot3(setup->eyePositionLS, setup->eyePositionLS));
    if (eyeLength > 0.0f) {
        const __m128 fwdLS = setup->fwdLS;
        const __m128 eyeLS = setup->eyePositionLS;
        const __m128 side = Normalized(Cross(fwdLS, eyeLS));
        const __m128 up = Normalized(Cross(side, fwdLS));
        const float distanceSq = distance * distance;
        const float offset = _mm_cvtss_f32(_mm_div_ps(_mm_set1_ps(Dot3(eyeLS, up)), _mm_set1_ps(Sqrt(Dot3(up, up)))));
        const float offsetSq = offset * offset;
        const float twiceDistanceSq = distanceSq * 2.0f;
        const float along = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(AbsF(distanceSq - offsetSq))));
        const float alongSq = along * along;
        float sum = alongSq * 2.0f * offsetSq - alongSq * twiceDistanceSq;
        sum = sum + distanceSq * distanceSq;
        sum = sum + offsetSq * twiceDistanceSq;
        sum = sum + alongSq * alongSq;
        sum = sum + offsetSq * offsetSq;
        const float radius = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(AbsF(sum)))) * 0.5f / along;
        float eyeAngle = 0.0f;
        if (radius < 0.0f || radius > 0.0f) {  // retail's compare lets a NaN through as zero
            const float ratio = offset / radius;
            if (!(AbsF(ratio) >= 1.0f))
                eyeAngle = acosf_a98fa(ratio);
            else if (!(ratio > 0.0f))
                eyeAngle = kPi;
        }
        const __m128 eyeMS = RotateBy(bone->rotation, eyeLS);
        alignas(16) __m128 back;
        alignas(16) __m128 axis = Normalized(Cross(forward, eyeMS));
        hkQuaternion_setAxisAngle(&back, &axis, -eyeAngle);
        rotation = MultiplyQuaternions(turn, back);
    }
    bone->rotation = MultiplyQuaternions(rotation, bone->rotation);
    return result;
}
