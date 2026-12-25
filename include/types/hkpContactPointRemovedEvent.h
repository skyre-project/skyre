// hkpContactPointRemovedEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpConstraintOwner;
struct hkpContactPointProperties;
struct hkpDynamicsContactMgr;
struct hkpEntity;

struct hkpContactPointRemovedEvent {
    uint16_t contactPointId;                  // 00
    unsigned char _pad_2[0x6];
    hkpContactPointProperties* contactPointProperties; // 08
    hkpEntity* entityA;                       // 10
    hkpEntity* entityB;                       // 18
    hkpEntity* callbackFiredFrom;             // 20
    hkpDynamicsContactMgr* internalContactMgr; // 28
    hkpConstraintOwner* constraintOwner;      // 30
};

static_assert(sizeof(hkpContactPointRemovedEvent) == 0x38, "hkpContactPointRemovedEvent layout");
static_assert(offsetof(hkpContactPointRemovedEvent, contactPointId) == 0x00, "hkpContactPointRemovedEvent layout");
static_assert(offsetof(hkpContactPointRemovedEvent, contactPointProperties) == 0x08, "hkpContactPointRemovedEvent layout");
static_assert(offsetof(hkpContactPointRemovedEvent, entityA) == 0x10, "hkpContactPointRemovedEvent layout");
static_assert(offsetof(hkpContactPointRemovedEvent, entityB) == 0x18, "hkpContactPointRemovedEvent layout");
static_assert(offsetof(hkpContactPointRemovedEvent, callbackFiredFrom) == 0x20, "hkpContactPointRemovedEvent layout");
static_assert(offsetof(hkpContactPointRemovedEvent, internalContactMgr) == 0x28, "hkpContactPointRemovedEvent layout");
static_assert(offsetof(hkpContactPointRemovedEvent, constraintOwner) == 0x30, "hkpContactPointRemovedEvent layout");
