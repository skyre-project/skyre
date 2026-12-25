// name: CartTether_SetBodyMass  // src: GUESS (confidence: medium) (scene-graph visitor passed to sub_14104d6b0 by bhkCartTether setup sub_1403f83c0; sets every cart rigid body's mass)
// sub_1403f90b0: per collision object under the cart's 3D: take its rigid body and, under the bhkWorld write lock,
// call sub_140b4d2f0(body, false) and set its mass to 130 (DAT_14209e270, the same constant as the tether sphere's mass
// in sub_1403f8790). sub_140b4cdd0 is hkpRigidBody::setMass(float) -- a forwarder to m_motion's vfunc +0x18 that passes
// the float on in xmm1; it was declared without the mass, so every cart part got whatever xmm1 held and the cart flew
// apart when it was hitched in the new-game intro (2026-12-19).
#include "types/bhkNiCollisionObject.h"
#include "types/bhkWorldObject.h"
#include "types/bhkRigidBody.h"
#include "types/hkpRigidBody.h"
#include "types/ahkpWorld.h"
#include "types/bhkWorld.h"
#include "global_names.h"  // global names

extern "C" float DAT_14209e270;  // 130.0: cart body mass
extern "C" void bhkWorld_LockForWrite(void* world);  // 14104fce0: bhkWorld write lock
extern "C" void bhkWorld_UnlockForWrite(void* world);  // 14104fd00: bhkWorld write unlock
extern "C" void hkpRigidBody_enableDeactivation(void* body, bool flag);  // 140b4d2f0
extern "C" void hkpRigidBody_setMass(void* body, float mass);  // 140b4cdd0: hkpRigidBody::setMass

extern "C" void sub_1403f90b0(bhkNiCollisionObject* collisionObject) {
    bhkWorldObject* worldObject = collisionObject->body;
    if (!worldObject)
        return;
    bhkRigidBody* rigidBody = worldObject->AsBhkRigidBody();
    if (!rigidBody)
        return;
    hkpRigidBody* body = (hkpRigidBody*)rigidBody->referencedObject;
    ahkpWorld* world = (ahkpWorld*)((hkpWorldObject*)body)->world;
    bhkWorld* lockWorld = world ? world->userData : nullptr;
    if (lockWorld)
        bhkWorld_LockForWrite(lockWorld);
    hkpRigidBody_enableDeactivation(rigidBody->referencedObject, false);
    hkpRigidBody_setMass(rigidBody->referencedObject, fMass_Cart);
    if (world && world->userData)
        bhkWorld_UnlockForWrite(world->userData);
}
