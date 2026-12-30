// name: hkpRigidBody::setRotation  // src: HAVOK_SDK (declared in hkpRigidBody.h; calls the motion's setRotation, then updates the broad phase)
// sub_140b4cec0: calls vfunc+0x68 on the subobject at this+0x150, then tail-calls sub_140b4dcd0(this).
#include "types/hkpMotion.h"
#include "types/hkpRigidBody.h"
extern "C" void hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(void* p);  // 140b4dcd0

extern "C" void sub_140b4cec0(hkpRigidBody* entity /* src: GUESS (medium) */, void* rotation /* src: GUESS (high) */) {
    hkpMotion* obj = &entity->motion;
    obj->setRotation(rotation);  // retail forwards rdx untouched
    hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(entity);
}
