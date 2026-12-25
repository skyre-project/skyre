// name: hkRigidMotionUtilStep  // src: LE_MAP (_hkRigidMotionUtilStep, picked by role: the step without forces beside hkRigidMotionUtilApplyForcesAndBuildAccumulators 140b85200; called by the simulations' integrate with motionOffset 0x150)
// sub_140b833f0: moves every body that is not fixed one time step along its velocities: velocities that are not finite
// or too large are reset, the linear and angular speeds are clamped to the body's limits, the swept transform moves
// from the old place and orientation to the new ones (the turn as a quaternion from a series for sin and cos), and the
// body's transform follows.
#include <xmmintrin.h>
#include "havok_simd.h"
#include "global_names.h"
#include "types/hkpMotion.h"
#include "types/hkStepInfo.h"

extern "C" char DAT_14325a850[];  // hkTransformIdentity
extern "C" char DAT_1419ba490[];  // hkQuadRealHalf
extern "C" float DAT_1419ba8c0[];  // hkUFloat8 values: the speed limits by their 8-bit codes  src: GUESS (high)

extern "C" void hkRotation_set(clib::hkMatrix3f* rotation, const clib::hkQuaternionf* quaternion);  // 140aa3f40: hkRotation::set  src: LE_MAP

namespace {
enum MotionType {  // hkpMotion::MotionType  src: HAVOK_SDK (names only)
    kMotionFixed = 5,
};

const float kVelocityLimit = 1000000.0f;  // a larger velocity counts as broken

// the four-lane dot product as retail adds it: (x + z) + (y + w)
__forceinline float Dot4(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    const __m128 halves = _mm_add_ps(_mm_shuffle_ps(product, product, 0x4E), product);
    return _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(halves, halves, 0xB1), halves));
}

// hkHalf to float: its 16 bits are the upper half of the float.
__forceinline float FromHalf(hkHalf half) {
    const int bits = (int)half.value << 16;
    return *(const float*)&bits;
}

// true if every lane of x, y and z is finite enough
__forceinline bool IsValid(__m128 linear, __m128 angular) {
    const __m128 limit = _mm_set1_ps(kVelocityLimit);
    __m128 ok = _mm_and_ps(_mm_cmplt_ps(hksimd::Abs(angular), limit), _mm_cmplt_ps(hksimd::Abs(linear), limit));
    ok = _mm_and_ps(ok, _mm_cmpeq_ps(linear, linear));
    ok = _mm_and_ps(ok, _mm_cmpeq_ps(angular, angular));
    return (_mm_movemask_ps(ok) & 7) == 7;
}
}  // namespace

extern "C" void sub_140b833f0(const hkStepInfo* info /* src: HAVOK_SDK */, char* const* entities /* src: GUESS (high) */, int numMotions /* src: HAVOK_SDK */,
                              int motionOffset /* src: HAVOK_SDK */) {
    using namespace hksimd;
    for (int left = numMotions - 1; left >= 0; --left, ++entities) {
        hkpMotion* motion = (hkpMotion*)(*entities + motionOffset);
        if (motion->type == kMotionFixed)
            continue;
        hkMotionState& state = motion->motionState;
        hkSweptTransform& swept = state.sweptTransform;
        const float timeStep = FromHalf(state.timeFactor) * info->deltaTime;
        const __m128 timeSteps = _mm_set1_ps(timeStep);

        if (!IsValid(Vec(motion->linearVelocity), Vec(motion->angularVelocity))) {
            Vec(motion->linearVelocity) = *(const __m128*)hkTransformIdentity;  // its first column, (1, 0, 0, 0)
            Vec(motion->angularVelocity) = *(const __m128*)hkTransformIdentity;
        }

        // the linear part
        Vec(swept.centerOfMass0) = Vec(swept.centerOfMass1);
        swept.centerOfMass0.w = info->startTime;
        const __m128 linear = Vec(motion->linearVelocity);
        const float maxLinear = str_Empty_11[state.maxLinearVelocity[0]];
        const float linearSquared = Dot3(linear, linear);
        if (linearSquared > maxLinear * maxLinear)
            Vec(motion->linearVelocity) = _mm_mul_ps(_mm_set1_ps(maxLinear / Sqrt(linearSquared)), linear);
        Vec(swept.centerOfMass1) = _mm_add_ps(_mm_mul_ps(Vec(motion->linearVelocity), timeSteps), Vec(swept.centerOfMass1));
        swept.centerOfMass1.w = info->invDeltaTime;

        // the angular part: the half angle turned this step, clamped
        const __m128 rotation = Vec(swept.rotation1);
        Vec(swept.rotation0) = rotation;
        const __m128 angular = Vec(motion->angularVelocity);
        alignas(16) __m128 turn = _mm_mul_ps(Splat<0>(_mm_mul_ps(Splat<0>(*(const __m128*)hkQuadRealHalf), timeSteps)), angular);
        float angleSquared = Dot3(turn, turn) * 0.40528470f;  // (2 / pi)^2: in half turns
        float maxAngle = timeStep * str_Empty_11[state.maxAngularVelocity[0]] * 0.31830987f;  // 1 / pi
        maxAngle = maxAngle < 0.9f ? maxAngle : 0.9f;
        const float maxAngleSquared = maxAngle * maxAngle;
        if (angleSquared > maxAngleSquared) {
            const float root = Sqrt(angleSquared);
            angleSquared = maxAngleSquared;
            const __m128 scale = _mm_set1_ps(maxAngle / root);
            turn = _mm_mul_ps(turn, scale);
            Vec(motion->angularVelocity) = _mm_mul_ps(scale, angular);
        }
        const float angleFourth = angleSquared * angleSquared;
        // cos of the half angle from its series
        turn.m128_f32[3] = ((1.0f - angleSquared * 0.82294798f) - angleFourth * 0.130529f) - angleSquared * 0.044408001f * angleFourth;

        const __m128 turned = MultiplyQuaternions(turn, rotation);
        Vec(state.deltaAngle) = _mm_add_ps(turn, turn);
        state.deltaAngle.w = Sqrt(angleSquared) * 3.1415927f;
        Vec(swept.rotation1) = _mm_mul_ps(turned, _mm_set1_ps(FastReciprocalSqrt(Dot4(turned, turned))));

        hkRotation_set(&state.transform.rotation, &swept.rotation1);
        Vec(state.transform.translation) = _mm_sub_ps(Vec(swept.centerOfMass1), Rotate(state.transform.rotation, Vec(swept.centerOfMassLocal)));
    }
}
