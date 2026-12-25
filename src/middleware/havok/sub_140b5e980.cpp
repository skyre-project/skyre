// name: hkpWorldOperationUtil::addConstraintImmediately  // src: HAVOK_SDK (called from a matched function 0.789, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static hkpConstraintInstance * hkpWorldOperationUtil::addConstraintImmediately(hkpWorld *,hkpConstraintInstance *,hkpWorldOperationUtil::FireCallbacks))
#include "types/hkpConstraintInstance.h"
#include "types/hkpWorld.h"
extern "C" void hkpWorldConstraintUtil_addConstraint(unsigned long long, void*);  // 140b82800
extern "C" void hkpWorldCallbackUtil_fireConstraintAdded(hkpWorld*, void*);  // 140b6a9a0
extern "C" void hkpConstraintCallbackUtil_fireConstraintAdded(void*);  // 140b82160
extern "C" void hkpWorld_executePendingOperations(void*);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void*);  // 140b5c400
extern "C" hkpConstraintInstance* sub_140b5e980(hkpWorld* self, hkpConstraintInstance* a, int c) {
    self->criticalOperationsLockCount += 1;
    hkpWorldConstraintUtil_addConstraint(0, a);
    if (c != 0) {
        hkpWorldCallbackUtil_fireConstraintAdded(self, a);
        hkpConstraintCallbackUtil_fireConstraintAdded(a);
    }
    self->criticalOperationsLockCount -= 1;
    if (self->criticalOperationsLockCount == 0 && *(char*)&self->blockExecutingPendingOperations == 0) {
        if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
    }
    return a;
}
