// name: hkpRigidBody::setPosition  // src: GUESS (confidence: medium) (calls the motion's setPosition, then updates the broad phase (declared in hkpRigidBody.h))
// sub_140b4ce90: call vfunc+0x60 on subobject at this+0x150, then tail-jump sub_140b4dcd0(this)
#include "types/hkpMotion.h"
#include "types/hkpRigidBody.h"
extern "C" void hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(__int64 a1);  // 140b4dcd0

extern "C" void sub_140b4ce90(hkpRigidBody* a1, void* a2) {
    hkpMotion* sub = &a1->motion;
    sub->setPosition(a2);  // retail forwards rdx untouched
    hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody((__int64)a1);
}
