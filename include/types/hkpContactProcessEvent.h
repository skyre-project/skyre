// hkpContactProcessEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpCollidable;
struct hkpContactPointProperties;
struct hkpDynamicsContactMgr;
struct hkpEntity;
struct hkpProcessCollisionData;

struct hkpContactProcessEvent {
    hkpCollidable* collidableA;               // 00
    hkpCollidable* collidableB;               // 08
    hkpEntity* callbackFiredFrom;             // 10
    hkpProcessCollisionData* collisionData;   // 18
    hkpContactPointProperties* contactPointProperties[256]; // 20
    hkpDynamicsContactMgr* internalContactMgr; // 820
};

static_assert(sizeof(hkpContactProcessEvent) == 0x828, "hkpContactProcessEvent layout");
static_assert(offsetof(hkpContactProcessEvent, collidableA) == 0x00, "hkpContactProcessEvent layout");
static_assert(offsetof(hkpContactProcessEvent, collidableB) == 0x08, "hkpContactProcessEvent layout");
static_assert(offsetof(hkpContactProcessEvent, callbackFiredFrom) == 0x10, "hkpContactProcessEvent layout");
static_assert(offsetof(hkpContactProcessEvent, collisionData) == 0x18, "hkpContactProcessEvent layout");
static_assert(offsetof(hkpContactProcessEvent, contactPointProperties) == 0x20, "hkpContactProcessEvent layout");
static_assert(offsetof(hkpContactProcessEvent, internalContactMgr) == 0x820, "hkpContactProcessEvent layout");
