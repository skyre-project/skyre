// hkpBvTreeStreamAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpCollisionAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCollisionAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkAabb.h"
#include "types/hkpAgent1nTrack.h"
#include "types/hkpCollisionAgent.h"

struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionDispatcher;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpBvTreeStreamAgent;

struct hkpBvTreeStreamAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBvTreeStreamAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBvTreeStreamAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpBvTreeStreamAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpBvTreeStreamAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpBvTreeStreamAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpBvTreeStreamAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpBvTreeStreamAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpBvTreeStreamAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpBvTreeStreamAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpBvTreeStreamAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpBvTreeStreamAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpBvTreeStreamAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpBvTreeStreamAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpBvTreeStreamAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpBvTreeStreamAgent_vtbl) == 0x70, "hkpBvTreeStreamAgent vtable");

struct hkpBvTreeStreamAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBvTreeStreamAgent();             // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140c7f640
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c7f4c0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c7f4e0
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c7f500
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c7eed0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c7f480
    virtual void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) override; // slot 008  retail: sub_140c7f530
    virtual void invalidateTim(hkpCollisionInput* input) override; // slot 009  retail: sub_140c7f5c0
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input) override; // slot 00A  retail: sub_140c7f5d0

    // flat union member was: const hkpBvTreeStreamAgent_vtbl* vtbl;        // classhdr: vtable access

    hkpCollisionDispatcher* dispatcher;       // 18
    hkAabb cachedAabb;                        // 20
    hkpAgent1nTrack agentTrack;               // 40
};

static_assert(sizeof(hkpBvTreeStreamAgent) == 0x50, "hkpBvTreeStreamAgent layout");
static_assert(offsetof(hkpBvTreeStreamAgent, memSizeAndFlags) == 0x08, "hkpBvTreeStreamAgent layout");
static_assert(offsetof(hkpBvTreeStreamAgent, referenceCount) == 0x0A, "hkpBvTreeStreamAgent layout");
static_assert(offsetof(hkpBvTreeStreamAgent, contactMgr) == 0x10, "hkpBvTreeStreamAgent layout");
static_assert(offsetof(hkpBvTreeStreamAgent, dispatcher) == 0x18, "hkpBvTreeStreamAgent layout");
static_assert(offsetof(hkpBvTreeStreamAgent, cachedAabb) == 0x20, "hkpBvTreeStreamAgent layout");
static_assert(offsetof(hkpBvTreeStreamAgent, agentTrack) == 0x40, "hkpBvTreeStreamAgent layout");
