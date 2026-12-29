// name: hkpSimpleConstraintContactMgr::removeContactPointImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x5 of hkpContactMgr; Havok's name for it; CommonLib: RemoveContactPointImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7d730: build a stack context from a1/a2, run two helper passes, then dispatch via a3's vtable slot 0x20 or return the helper result.
#include "types/hkpEntity.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include <windows.h>
#include <stdint.h>

extern "C" void hkpWorldCallbackUtil_fireContactPointRemoved(void* a, void* b);  // 140b6c9a0
extern "C" unsigned long long hkpEntityCallbackUtil_fireContactPointRemovedInternal(hkpEntity* entity, char* event);  // 140b68c30
extern "C" int hkpSimpleContactConstraintData_freeContactPoint(void* a, void* b, unsigned short c);  // 140b7d010

namespace {
struct Ctx {
    unsigned short idx;
    char pad0[6];
    __int64 v8;
    __int64 v4;
    __int64 v6;
    char pad1[8];
    unsigned long long* a1;
    unsigned int* a3;
};
}

extern "C" __int64 sub_140b7d730(hkpSimpleConstraintContactMgr* simpleConstraintContactMgr, unsigned short id, unsigned int* constraintOwner) {
    hkpSimpleConstraintContactMgr* const self = (hkpSimpleConstraintContactMgr*)simpleConstraintContactMgr;
    Ctx c;
    hkpEntity* entity = simpleConstraintContactMgr->constraint.entities[0];
    hkpEntity* secondEntity = simpleConstraintContactMgr->constraint.entities[1];
    __int64 propertiesOffset;
    if (*(unsigned char*)(((unsigned long long*)simpleConstraintContactMgr)[8] + id) == 0xFF) {
        propertiesOffset = 0;
    } else {
        propertiesOffset = 0x20LL * *(unsigned short*)&simpleConstraintContactMgr->contactConstraintData.atom->numReservedContactPoints + 0x30 + (unsigned long long)simpleConstraintContactMgr->contactConstraintData.atom + *(unsigned char*)&simpleConstraintContactMgr->contactConstraintData.atom->contactPointPropertiesStriding * *(unsigned char*)(((unsigned long long*)simpleConstraintContactMgr)[8] + id);
    }
    void* world = (void*)*(unsigned long long*)&self->world;
    c.idx = id;
    c.v8 = propertiesOffset;
    c.v4 = (__int64)entity;
    c.v6 = (__int64)secondEntity;
    c.a1 = (unsigned long long*)simpleConstraintContactMgr;
    c.a3 = constraintOwner;
    hkpWorldCallbackUtil_fireContactPointRemoved(world, &c);
    if (entity->contactListeners.size)
        hkpEntityCallbackUtil_fireContactPointRemovedInternal(entity, (char*)&c);
    if (secondEntity->contactListeners.size)
        hkpEntityCallbackUtil_fireContactPointRemovedInternal(secondEntity, (char*)&c);
    int r = hkpSimpleContactConstraintData_freeContactPoint((char*)&simpleConstraintContactMgr->contactConstraintData, constraintOwner, id);
    if (!r)
        return (*(__int64 (**)(void*, void*))(*(char**)constraintOwner + 0x20))(constraintOwner, (char*)&simpleConstraintContactMgr->constraint);
    return r;
}
