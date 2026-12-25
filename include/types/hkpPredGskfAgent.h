// hkpPredGskfAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpGskfAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpGskfAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpGskCache.h"
#include "types/hkpGskManifold.h"
#include "types/hkpGskfAgent.h"

struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpPredGskfAgent;

struct hkpPredGskfAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPredGskfAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPredGskfAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpPredGskfAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpPredGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpPredGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpPredGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpPredGskfAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpPredGskfAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpPredGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpPredGskfAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpPredGskfAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpPredGskfAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpPredGskfAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpPredGskfAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpPredGskfAgent_vtbl) == 0x70, "hkpPredGskfAgent vtable");

struct hkpPredGskfAgent : public hkpGskfAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPredGskfAgent();                 // slot 000
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c794c0

    // flat union member was: const hkpPredGskfAgent_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkpPredGskfAgent) == 0x90, "hkpPredGskfAgent layout");
static_assert(offsetof(hkpPredGskfAgent, memSizeAndFlags) == 0x08, "hkpPredGskfAgent layout");
static_assert(offsetof(hkpPredGskfAgent, referenceCount) == 0x0A, "hkpPredGskfAgent layout");
static_assert(offsetof(hkpPredGskfAgent, contactMgr) == 0x10, "hkpPredGskfAgent layout");
static_assert(offsetof(hkpPredGskfAgent, cache) == 0x18, "hkpPredGskfAgent layout");
static_assert(offsetof(hkpPredGskfAgent, timeOfSeparatingNormal) == 0x24, "hkpPredGskfAgent layout");
static_assert(offsetof(hkpPredGskfAgent, allowedPenetration) == 0x28, "hkpPredGskfAgent layout");
static_assert(offsetof(hkpPredGskfAgent, separatingNormal) == 0x30, "hkpPredGskfAgent layout");
static_assert(offsetof(hkpPredGskfAgent, manifold) == 0x40, "hkpPredGskfAgent layout");
