// name: bhkRefObject::SyncTransformFromReferencedObject  // src: GUESS (confidence: low) (copies float and transform fields from referencedObject's child into dest after update)
// sub_14105a8a0: post-update helper copying transform/float fields from a1's child into a2.
#include "types/bhkRigidBodyCinfo.h"
#include "types/hkpMotion.h"
#include "types/hkpWorldObject.h"
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" unsigned long long bhkWorldObject_GetCollisionFilterInfo(bhkRefObject* self, hkWorldObjectCinfo* out);  // 1410484b0
extern "C" void hkpRigidBody_getCinfo(const hkReferencedObject* body, hkpRigidBodyCinfo* cinfo);  // 140b4cbd0
extern "C" hkpMotion* hkpRigidBody_getStoredDynamicMotion(const void* a);  // 140b4d460
extern "C" float bhkRigidBody_GetInverseMass(hkpMotion* a);  // 140b4f4b0
extern "C" float bhkRigidBody_GethkMaxLinearVelocity(bhkRefObject* a);  // 14105ca70
extern "C" float bhkRigidBody_GetMaxAngularVelocity(bhkRefObject* a);  // 14105ca20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14105a8a0(bhkRefObject* self, bhkRigidBodyCinfo* dest /* src: GUESS (medium) */) {
    bhkWorldObject_GetCollisionFilterInfo(self, dest);
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium) (held referencedObject)
    if (refObj) {
        hkpRigidBody_getCinfo(refObj, &dest->hk);
        hkReferencedObject* refObjCopy = self->referencedObject;  // src: GUESS (medium) (reloaded referencedObject)
        if (refObjCopy) {
            hkpMotion* target = hkpRigidBody_getStoredDynamicMotion(refObjCopy);
            if (target) {
                dest->hk.mass = bhkRigidBody_GetInverseMass(target);
                _mm_storeu_ps(&dest->hk.centerOfMass.x, _mm_loadu_ps(&target->motionState.sweptTransform.centerOfMassLocal.x));
                unsigned yBits = *(const short*)&target->motionState.linearDamping << 16;
                dest->hk.linearDamping = *(float*)&yBits;
                unsigned zBits = *(const short*)&target->motionState.angularDamping << 16;
                dest->hk.angularDamping = *(float*)&zBits;
                target->getInertiaLocal((unsigned char*)&dest->hk.inertiaTensor);
                _mm_storeu_ps(&dest->hk.centerOfMass.x, _mm_loadu_ps(&target->motionState.sweptTransform.centerOfMassLocal.x));
            }
        }
        hkpWorldObject* refObjNow = (hkpWorldObject*)self->referencedObject;  // src: GUESS (medium) (reloaded referencedObject)
        char* subObj = (char*)&refObjNow->collidable;  // src: GUESS (low) (sub-object at +0x20, null if no ref)
        if (!refObjNow)
            subObj = 0;
        if (subObj) {
            dest->hk.maxLinearVelocity = bhkRigidBody_GethkMaxLinearVelocity(self);
            dest->hk.maxAngularVelocity = bhkRigidBody_GetMaxAngularVelocity(self);
        }
    }
}
