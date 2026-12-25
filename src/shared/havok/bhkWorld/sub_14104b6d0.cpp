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
extern "C" hkReferencedObject* sub_14104b6d0(bhkSerializable* self) {
    hkpWorld* r = self->GetWorld1();
    hkpWorld* v3 = r;
    if (r) {
        ahkpWorld* v5 = self->GetWorld2();
        if (v5) {
            bhkWorld* v6 = v5->userData;
            if (v6) {
                if (bUseWorldLock_HAVOK)
                    BSReadWriteLock_LockForRead(&v6->worldLock);
            }
        }
        hkpRigidBody* v7 = v3->fixedRigidBody;
        if (v5) {
            bhkWorld* v8 = v5->userData;
            if (v8) {
                if (bUseWorldLock_HAVOK)
                    BSReadWriteLock_UnlockForRead(&v8->worldLock);
            }
        }
        return v7;
    }
    return r;
}
