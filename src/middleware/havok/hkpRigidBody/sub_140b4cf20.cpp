// name: hkpRigidBody::setRotation  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpRigidBody::setRotation(hkQuaternion const &))
// sub_140b4cf20: calls vfunc+0x78 on the subobject at +0x150, then tail-calls sub_140b4dcd0(self).
#include "types/_hk.h"
#include "types/hkpMotion.h"
#include "types/hkpRigidBody.h"
extern "C" void hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(void* self);  // 140b4dcd0

extern "C" void sub_140b4cf20(hkpRigidBody* self, clib::hkQuaternionf* transform /* src: GUESS (medium) */) {
    hkpMotion* sub = &self->motion;
    sub->setTransform(transform);  // retail forwards rdx untouched
    hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(self);
}
