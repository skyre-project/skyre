// name: hkpRigidBody::setPosition  // src: GUESS (confidence: medium) (calls the motion's setPosition, then updates the broad phase (declared in hkpRigidBody.h))
// sub_140b4ce90: call vfunc+0x60 on subobject at this+0x150, then tail-jump sub_140b4dcd0(this)
#include "types/hkpMotion.h"
#include "types/hkpRigidBody.h"
extern "C" void hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(__int64 entity);  // 140b4dcd0

extern "C" void sub_140b4ce90(hkpRigidBody* entity /* src: GUESS (medium) */, void* position /* src: GUESS (low) */) {
    hkpMotion* sub = &entity->motion;
    sub->setPosition(position);  // retail forwards rdx untouched
    hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody((__int64)entity);
}
