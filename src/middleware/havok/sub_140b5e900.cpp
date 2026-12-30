// name: hkpWorldOperationUtil::addConstraintToCriticalLockedIsland  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared static void hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(hkpWorld *,hkpConstraintInstance *))
// sub_140b5e900: calls sub_140b82800, then sub_140b6a9a0(a1,a2), then tail-calls sub_140b82160(a2).
#include "types/hkpWorld.h"
#include "types/hkpConstraintInstance.h"
extern "C" void hkpWorldConstraintUtil_addConstraint(unsigned long long, void*);  // 140b82800
extern "C" void hkpWorldCallbackUtil_fireConstraintAdded(long long self, void* constraint);  // 140b6a9a0
extern "C" void hkpConstraintCallbackUtil_fireConstraintAdded(char* self);  // 140b82160

extern "C" void sub_140b5e900(hkpWorld* world /* src: GUESS (high) */, hkpConstraintInstance* constraint /* src: GUESS (medium) */) {
    hkpWorldConstraintUtil_addConstraint(0, constraint);
    hkpWorldCallbackUtil_fireConstraintAdded((long long)world, constraint);
    hkpConstraintCallbackUtil_fireConstraintAdded((char*)constraint);
}
