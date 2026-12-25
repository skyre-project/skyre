// name: hkpMotorAction::applyAction  // src: HAVOK_SDK (vtable slot 0x3 of hkpMotorAction, declared by hkpAction: void applyAction(hkStepInfo* stepInfo))
// A motor: turns the body about its own axis towards the wanted spin rate.
#include "types/hkpEntity.h"
#include "havok_motion.h"
#include "types/hkStepInfo.h"
#include "types/hkpMotorAction.h"

extern "C" void hkMatrix3_TransformVector(__m128* result, const clib::hkMatrix3f* matrix, const __m128* v);  // 140aa7140: setMul
extern "C" void hkVector4_setRotatedDir(__m128* result, const clib::hkMatrix3f* rotation, const __m128* v);  // 140aa7180: hkVector4::setRotatedDir

extern "C" void sub_140ba2d90(const hkpMotorAction* self, const hkStepInfo* stepInfo) {
    if (!self->active) return;
    hkpEntity* body = self->entity;
    const clib::hkMatrix3f& rotation = (const clib::hkMatrix3f&)body->motion.motionState.transform.rotation;
    const __m128 axis = hksimd::Vec(self->axis);

    const float spin = hksimd::Dot3(hksimd::RotateInverse(rotation, hksimd::Vec(body->motion.angularVelocity)), axis);
    __m128 torque = hksimd::Scale(axis, (self->spinRate - spin) * self->gain);
    hkpMotion& motion = havok::MotionOf(body);
    clib::hkMatrix3f inertia;
    motion.getInertiaLocal(&inertia);
    hkMatrix3_TransformVector(&torque, &inertia, &torque);
    hkVector4_setRotatedDir(&torque, &rotation, &torque);

    const float deltaTime = stepInfo->deltaTime;
    body->Activate();
    motion.applyTorque(deltaTime, &torque);
}
