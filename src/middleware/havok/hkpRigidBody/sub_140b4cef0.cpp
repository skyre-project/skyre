// name: hkpRigidBody::setPosition  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpRigidBody::setPosition(hkVector4 const &))
// hkpRigidBody: set position + rotation through the motion (vfunc +0x70 of this+0x150), then update the broadphase.
// Retail forwards rdx (position) and r8 (rotation) untouched to the motion's virtual (asm: add rcx,0x150; call [rax+0x70]).
#include "types/_hk.h"
#include "types/hkpMotion.h"
#include "types/hkpRigidBody.h"
extern "C" void hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(void*);  // 140b4dcd0
extern "C" void sub_140b4cef0(hkpRigidBody* entity /* src: GUESS (medium) */, clib::hkVector4f* position /* src: GUESS (high) */, void* rotation /* src: GUESS (high) */) {
    hkpMotion* motion = &entity->motion;
    motion->setPositionAndRotation(position, rotation);
    hkpRigidBody_updateBroadphaseAndResetCollisionInformationOfWarpedBody(entity);
}
