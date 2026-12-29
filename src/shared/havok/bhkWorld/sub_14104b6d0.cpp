// name: bhkSerializable::GetWorldLockedField  // src: GUESS (confidence: low) (takes read lock on world's BSReadWriteLock at +0xC598, reads hkpWorld +0x38, unlocks, returns it)
// sub_14104b6d0: conditional lock-release sequence via vtable on this; returns first object's +0x38 field
#include "types/hkReferencedObject.h"
#include "types/hkpRigidBody.h"
#include "types/bhkWorld.h"
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned char DAT_1420d18d0;
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkReferencedObject* sub_14104b6d0(bhkSerializable* self) {
    hkpWorld* r = self->GetWorld1();
    hkpWorld* world = r;
    if (r) {
        ahkpWorld* secondWorld = self->GetWorld2();
        if (secondWorld) {
            bhkWorld* worldObject = secondWorld->userData;
            if (worldObject) {
                if (bUseWorldLock_HAVOK)
                    BSReadWriteLock_LockForRead(&worldObject->worldLock);
            }
        }
        hkpRigidBody* fixedBody = world->fixedRigidBody;
        if (secondWorld) {
            bhkWorld* worldRef = secondWorld->userData;
            if (worldRef) {
                if (bUseWorldLock_HAVOK)
                    BSReadWriteLock_UnlockForRead(&worldRef->worldLock);
            }
        }
        return fixedBody;
    }
    return r;
}
