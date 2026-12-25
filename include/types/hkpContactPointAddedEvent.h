// hkpContactPointAddedEvent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkContactPoint;
struct hkpCdBody;
struct hkpContactPointProperties;
struct hkpDynamicsContactMgr;
struct hkpEntity;
struct hkpGskCache;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;

struct hkpContactPointAddedEvent {
    hkpCdBody* bodyA;                         // 00
    hkpCdBody* bodyB;                         // 08
    int32_t type;                             // 10
    unsigned char _pad_14[0x4];
    hkpEntity* callbackFiredFrom;             // 18
    hkContactPoint* contactPoint;             // 20
    hkpGskCache* gskCache;                    // 28
    hkpContactPointProperties* contactPointProperties; // 30
    float projectedVelocity;                  // 38
    int32_t status;                           // 3C
    hkpDynamicsContactMgr* internalContactMgr; // 40
    hkpProcessCollisionInput* collisionInput; // 48
    hkpProcessCollisionOutput* collisionOutput; // 50
};

static_assert(sizeof(hkpContactPointAddedEvent) == 0x58, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, bodyA) == 0x00, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, bodyB) == 0x08, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, type) == 0x10, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, callbackFiredFrom) == 0x18, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, contactPoint) == 0x20, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, gskCache) == 0x28, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, contactPointProperties) == 0x30, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, projectedVelocity) == 0x38, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, status) == 0x3C, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, internalContactMgr) == 0x40, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, collisionInput) == 0x48, "hkpContactPointAddedEvent layout");
static_assert(offsetof(hkpContactPointAddedEvent, collisionOutput) == 0x50, "hkpContactPointAddedEvent layout");
