// name: hkpWorldOperationUtil::removeConstraintImmediately  // src: HAVOK_SDK (called from a matched function 0.780, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::removeConstraintImmediately(hkpWorld *,hkpConstraintInstance *,hkpWorldOperationUtil::FireCallbacks))
#include "types/hkpConstraintInstance.h"
#include "types/hkpWorld.h"
extern "C" void hkpConstraintCallbackUtil_fireConstraintRemoved(hkpConstraintInstance*);  // 140b822b0
extern "C" void hkpWorldConstraintUtil_removeConstraint(hkpConstraintInstance*);  // 140b82cc0
extern "C" void hkpWorldCallbackUtil_fireConstraintRemoved(hkpWorld*, char*);  // 140b6ab00
extern "C" void hkpWorld_executePendingOperations(void*);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void*);  // 140b5c400
extern "C" void sub_140b5ea10(hkpWorld* self, hkpConstraintInstance* a, int c) {
    char* o = (char*)a->owner;
    o[0x31] = o[0x31] & 0xfd;
    o[0x31] = o[0x31] | 1;
    if (self->criticalOperationsLockCount != 0) {
        if (c != 0) {
            if (self->constraintListeners.size != 0) hkpWorldCallbackUtil_fireConstraintRemoved(self, (char*)a);
            hkpConstraintCallbackUtil_fireConstraintRemoved(a);
        }
        hkpWorldConstraintUtil_removeConstraint(a);
        return;
    }
    self->criticalOperationsLockCount = 1;
    if (c != 0) {
        if (self->constraintListeners.size != 0) hkpWorldCallbackUtil_fireConstraintRemoved(self, (char*)a);
        hkpConstraintCallbackUtil_fireConstraintRemoved(a);
    }
    hkpWorldConstraintUtil_removeConstraint(a);
    self->criticalOperationsLockCount -= 1;
    if (self->criticalOperationsLockCount == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
        if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
    }
}
