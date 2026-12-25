// name: hkpKeyFrameUtility::applySoftKeyFrame  // src: HAVOK_SDK (the library declares it with these five parameters and describes the limits)
// Pulls a body towards a key frame by changing its velocities, with a limit for the change in one step. If it is too far away it is
// put there at once.
#include "havok_swept_transform.h"
#include "types/hkpEntity.h"
#include "types/hkpMotion.h"
#include "types/hkpRigidBody.h"

namespace {
struct KeyFrameInfo {  // hkpKeyFrameUtility::KeyFrameInfo
    clib::hkVector4f position;          // 00
    clib::hkQuaternionf orientation;    // 10
    clib::hkVector4f linearVelocity;    // 20
    clib::hkVector4f angularVelocity;   // 30
};
struct AccelerationInfo {  // hkpKeyFrameUtility::AccelerationInfo
    clib::hkVector4f linearPositionFactor;   // 00  how much of the distance becomes velocity
    clib::hkVector4f angularPositionFactor;  // 10
    clib::hkVector4f linearVelocityFactor;   // 20  how much of the difference of the velocities, for each second
    clib::hkVector4f angularVelocityFactor;  // 30
    float maxLinearAcceleration;             // 40
    float maxAngularAcceleration;            // 44
    float maxAllowedDistance;                // 48
};
static_assert(offsetof(KeyFrameInfo, angularVelocity) == 0x30 && offsetof(AccelerationInfo, maxLinearAcceleration) == 0x40, "KeyFrameInfo layout");
}  // namespace

extern "C" void hkpRigidBody_setPosition_4cef0(hkpRigidBody* self, const clib::hkVector4f* position, const clib::hkQuaternionf* rotation);  // 140b4cef0: setPositionAndRotation

static __forceinline hkpMotion& MotionOf(hkpRigidBody* body) { return (hkpMotion&)body->motion; }

static __forceinline void SetVelocities(hkpRigidBody* body, const clib::hkVector4f& linear, const clib::hkVector4f& angular) {
    body->Activate();
    MotionOf(body).setAngularVelocity((void*)&angular);
    body->Activate();
    MotionOf(body).setLinearVelocity((void*)&linear);
}

// The rotation that leads from one to the other as a vector: the axis * the angle, which must be small.
static __forceinline __m128 SmallRotation(__m128 from, __m128 to) {
    using namespace hksimd;
    const __m128 vector = _mm_add_ps(_mm_sub_ps(Cross(from, to), _mm_mul_ps(Splat<3>(to), from)), _mm_mul_ps(Splat<3>(from), to));
    const __m128 difference = WithW(vector, _mm_set1_ps(havok::Dot4(from, to)));
    const __m128 twice = _mm_mul_ps(_mm_set1_ps(2.0f), difference);
    return W(difference) >= 0.0f ? twice : Negate(twice);  // the short way round
}

static __forceinline __m128 LimitLength(__m128 v, float maxLength) {
    const float lengthSquared = hksimd::Dot3(v, v);
    return lengthSquared > maxLength * maxLength ? hksimd::Scale(v, maxLength / hksimd::Sqrt(lengthSquared)) : v;
}

extern "C" void sub_140b9a6e0(const KeyFrameInfo* frame, const AccelerationInfo* limits, float deltaTime, float /*invDeltaTime*/, hkpRigidBody* body) {
    using namespace hksimd;
    __m128 distance = _mm_sub_ps(Vec(frame->position), Vec(body->motion.motionState.transform.translation));
    if (Dot3(distance, distance) > limits->maxAllowedDistance * limits->maxAllowedDistance) {
        distance = _mm_setzero_ps();
        hkpRigidBody_setPosition_4cef0(body, &frame->position, &frame->orientation);
        SetVelocities(body, frame->linearVelocity, frame->angularVelocity);
    }
    const __m128 rotation = SmallRotation(Vec(body->motion.motionState.sweptTransform.rotation1), Vec(frame->orientation));

    const __m128 time = _mm_set1_ps(deltaTime);
    const __m128 oldLinear = Vec(body->motion.linearVelocity);
    const __m128 oldAngular = Vec(body->motion.angularVelocity);
    const __m128 linearChange = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(Vec(frame->linearVelocity), oldLinear), _mm_mul_ps(Vec(limits->linearVelocityFactor), time)),
                                           _mm_mul_ps(Vec(limits->linearPositionFactor), distance));
    const __m128 angularChange = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(Vec(frame->angularVelocity), oldAngular), _mm_mul_ps(Vec(limits->angularVelocityFactor), time)),
                                            _mm_mul_ps(Vec(limits->angularPositionFactor), rotation));
    clib::hkVector4f linear, angular;
    Vec(linear) = _mm_add_ps(oldLinear, LimitLength(linearChange, deltaTime * limits->maxLinearAcceleration));
    Vec(angular) = _mm_add_ps(oldAngular, LimitLength(angularChange, deltaTime * limits->maxAngularAcceleration));
    SetVelocities(body, linear, angular);
}
