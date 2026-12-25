// hkpMultiSphereTriangleAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpIterativeLinearCastAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpIterativeLinearCastAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpCollideTriangleUtil__ClosestPointTriangleCache.h"
#include "types/hkpIterativeLinearCastAgent.h"

struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpMultiSphereTriangleAgent;

struct hkpMultiSphereTriangleAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMultiSphereTriangleAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMultiSphereTriangleAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpMultiSphereTriangleAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpMultiSphereTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpMultiSphereTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpMultiSphereTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpMultiSphereTriangleAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpMultiSphereTriangleAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpMultiSphereTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpMultiSphereTriangleAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpMultiSphereTriangleAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpMultiSphereTriangleAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpMultiSphereTriangleAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpMultiSphereTriangleAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpMultiSphereTriangleAgent_vtbl) == 0x70, "hkpMultiSphereTriangleAgent vtable");

struct hkpMultiSphereTriangleAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMultiSphereTriangleAgent();      // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c87820
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c87b90
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c88560
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c880d0

    // flat union member was: const hkpMultiSphereTriangleAgent_vtbl* vtbl; // classhdr: vtable access

    hkpCollideTriangleUtil__ClosestPointTriangleCache closestPointTriangleCache; // 18
    uint16_t contactPointId[8];               // 28
};

static_assert(sizeof(hkpMultiSphereTriangleAgent) == 0x38, "hkpMultiSphereTriangleAgent layout");
static_assert(offsetof(hkpMultiSphereTriangleAgent, memSizeAndFlags) == 0x08, "hkpMultiSphereTriangleAgent layout");
static_assert(offsetof(hkpMultiSphereTriangleAgent, referenceCount) == 0x0A, "hkpMultiSphereTriangleAgent layout");
static_assert(offsetof(hkpMultiSphereTriangleAgent, contactMgr) == 0x10, "hkpMultiSphereTriangleAgent layout");
static_assert(offsetof(hkpMultiSphereTriangleAgent, closestPointTriangleCache) == 0x18, "hkpMultiSphereTriangleAgent layout");
static_assert(offsetof(hkpMultiSphereTriangleAgent, contactPointId) == 0x28, "hkpMultiSphereTriangleAgent layout");
