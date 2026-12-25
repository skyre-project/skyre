// hkpMoppAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpBvTreeAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBvTreeAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkAabb.h"
#include "types/hkpBvTreeAgent.h"

struct hkpBvTreeAgent__hkpBvAgentEntryInfo;
struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpMoppAgent;

struct hkpMoppAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpMoppAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpMoppAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpMoppAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpMoppAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpMoppAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpMoppAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpMoppAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpMoppAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpMoppAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpMoppAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpMoppAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpMoppAgent_vtbl) == 0x70, "hkpMoppAgent vtable");

struct hkpMoppAgent : public hkpBvTreeAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppAgent();                     // slot 000

    // flat union member was: const hkpMoppAgent_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(hkpMoppAgent) == 0x50, "hkpMoppAgent layout");
static_assert(offsetof(hkpMoppAgent, memSizeAndFlags) == 0x08, "hkpMoppAgent layout");
static_assert(offsetof(hkpMoppAgent, referenceCount) == 0x0A, "hkpMoppAgent layout");
static_assert(offsetof(hkpMoppAgent, contactMgr) == 0x10, "hkpMoppAgent layout");
static_assert(offsetof(hkpMoppAgent, collisionPartners) == 0x18, "hkpMoppAgent layout");
static_assert(offsetof(hkpMoppAgent, cachedAabb) == 0x30, "hkpMoppAgent layout");
