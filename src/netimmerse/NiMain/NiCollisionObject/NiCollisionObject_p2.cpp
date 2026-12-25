// NiCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCollisionObject.h
#include "types/NiAVObject.h"
#include "types/NiCollisionObject.h"
#include <intrin.h>
#include "skd_ints.h"
extern "C" long long NiCollisionObject_DetachSceneObject(NiCollisionObject*);  // 14104da10

// sub_14104da10  name: NiCollisionObject::DetachSceneObject  // src: GUESS (confidence: medium) (clears avObj->collisionObject, decrements its refcount, then re-links via vslot 0x128 when owner mis)
long long NiCollisionObject::DetachSceneObject() {
    SKD_FN(14104da10);
    NiAVObject* avObj = this->sceneObject;  // src: GUESS (medium)
    s64 result;  // src: GUESS (medium) [retyped result -> s64: GUESS (confidence: low), read off the code]
    if (avObj) {
        NiCollisionObject* refObj = avObj->collisionObject;  // src: GUESS (low)
        if (refObj) {
            avObj->collisionObject = 0;
            result = (unsigned)_InterlockedExchangeAdd((volatile long*)refObj + 2, -1);
            if ((unsigned)result == 1)
                result = ((long long (*)(volatile long*))(*(NiCollisionObject_vtbl**)(refObj))->DeleteThis)((volatile long*)refObj);
        }
        // reload after the release above; the object may have been freed
        NiCollisionObject* owner = avObj->collisionObject;  // src: GUESS (medium)
        if (owner) {
            if (owner->sceneObject != avObj)
                return owner->SetSceneGraphObject(avObj);
        }
    }
    return result;
}
