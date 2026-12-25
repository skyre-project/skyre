// name: hkpSimpleConstraintContactMgr::removeToiImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpContactMgr; Havok's name for it; CommonLib: RemoveToiImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpEntity.h"
#include "types/hkpSimpleConstraintContactMgr.h"
extern "C" unsigned long long hkpWorldCallbackUtil_fireContactPointRemoved(void* rcx, void* rdx);  // 140b6c9a0
extern "C" unsigned long long hkpEntityCallbackUtil_fireContactPointRemovedInternal(hkpEntity* rcx, void* rdx);  // 140b68c30

namespace {
struct Frame {
    unsigned short w;
    unsigned short pad0[3];
    unsigned long long a3;
    unsigned long long v3;
    unsigned long long v4;
    void* a1;
    unsigned long long a2;
};
}

// Dispatches tag-word update over a1[3] and the two sub-objects at a1[0x14], a1[0x15].
extern "C" unsigned long long sub_140b7db50(hkpSimpleConstraintContactMgr* simpleConstraintContactMgr, unsigned long long toiEvent /* src: GUESS (medium) */, unsigned long long a3) {
    hkpSimpleConstraintContactMgr* const self = (hkpSimpleConstraintContactMgr*)simpleConstraintContactMgr;
    hkpEntity* entity = simpleConstraintContactMgr->constraint.entities[0];
    hkpEntity* secondEntity = simpleConstraintContactMgr->constraint.entities[1];
    Frame f;
    f.w = 0xFFFF;
    f.a1 = simpleConstraintContactMgr;
    unsigned long long world = *(unsigned long long*)&self->world;
    f.a2 = toiEvent;
    f.a3 = a3;
    f.v3 = (unsigned long long)entity;
    f.v4 = (unsigned long long)secondEntity;
    unsigned long long result = hkpWorldCallbackUtil_fireContactPointRemoved((void*)world, &f.w);
    if (entity->contactListeners.size)
        result = hkpEntityCallbackUtil_fireContactPointRemovedInternal(entity, &f.w);
    if (secondEntity->contactListeners.size)
        return hkpEntityCallbackUtil_fireContactPointRemovedInternal(secondEntity, &f.w);
    return result;
}
