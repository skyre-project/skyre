// name: hkpConstraintChainInstance::entityRemovedCallback  // src: HAVOK_SDK (vtable slot 0x4 of hkpConstraintChainInstance, declared by hkpConstraintInstance: void entityRemovedCallback(hkpEntity* entity))
// sub_140b78530: inc depth counter at obj+0xF8, dispatch helpers, dec and run deferred cleanup when depth hits 0.
#include "types/hkpConstraintChainInstanceAction.h"
#include "types/hkpEntity.h"
#include "types/hkpConstraintChainInstance.h"
#include "types/ahkpWorld.h"
#include "skd_ints.h"
extern "C" long long hkpWorld_removeActionImmediately(ahkpWorld* self, hkpConstraintChainInstanceAction* action);  // 140b55e60
extern "C" long long hkpWorldOperationUtil_removeConstraintFromCriticalLockedIsland(char* self_, char* constraint);  // 140b5e940
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400

extern "C" long long sub_140b78530(hkpConstraintChainInstance* constraint /* src: GUESS (medium) */, hkpEntity* a2) {
    ahkpWorld* v2 = (ahkpWorld*)a2->world;
    ++v2->criticalOperationsLockCount;
    hkpWorld_removeActionImmediately(v2, constraint->action);
    s64 result = hkpWorldOperationUtil_removeConstraintFromCriticalLockedIsland((char*)v2, (char*)constraint);
    bool zf = (v2->criticalOperationsLockCount)-- == 1;
    if (zf && !v2->blockExecutingPendingOperations) {
        if (v2->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)v2);
        if (v2->pendingOperationQueueCount == 1) {
            if (v2->pendingBodyOperationsCount) {
                hkpWorld_executePendingBodyOperations((char*)v2);
                return result;
            }
        }
    }
    return result;
}
