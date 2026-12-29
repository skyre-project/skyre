// name: hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland  // src: HAVOK_SDK (similar code, object vote 0.885, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(hkpWorld *,hkpConstraintInstance *))
// sub_140b5e940: if (this->+0x1e0) call sub_140b6ab00; then sub_140b822b0(a2); tail-return sub_140b82cc0(a2).
#include "types/hkpConstraintInstance.h"
#include "types/ahkpWorld.h"
#include "types/hkpWorld.h"
extern "C" void hkpWorldCallbackUtil_fireConstraintRemoved(hkpWorld* self, void* constraint);  // 140b6ab00
extern "C" void hkpConstraintCallbackUtil_fireConstraintRemoved(long long constraint);  // 140b822b0
extern "C" long long hkpWorldConstraintUtil_removeConstraint(char* self);  // 140b82cc0

extern "C" long long sub_140b5e940(hkpWorld* self_, hkpConstraintInstance* constraint) {
    if (self_->constraintListeners.size)
        hkpWorldCallbackUtil_fireConstraintRemoved(self_, constraint);
    hkpConstraintCallbackUtil_fireConstraintRemoved((long long)constraint);
    return hkpWorldConstraintUtil_removeConstraint((char*)constraint);
}
