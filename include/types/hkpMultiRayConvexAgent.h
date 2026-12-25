// hkpMultiRayConvexAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpIterativeLinearCastAgent.h"

struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpMultiRayConvexAgent__ContactPointInfo;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpMultiRayConvexAgent;

struct hkpMultiRayConvexAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMultiRayConvexAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMultiRayConvexAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpMultiRayConvexAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpMultiRayConvexAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpMultiRayConvexAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpMultiRayConvexAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpMultiRayConvexAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpMultiRayConvexAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpMultiRayConvexAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpMultiRayConvexAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpMultiRayConvexAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpMultiRayConvexAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpMultiRayConvexAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpMultiRayConvexAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpMultiRayConvexAgent_vtbl) == 0x70, "hkpMultiRayConvexAgent vtable");

struct hkpMultiRayConvexAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMultiRayConvexAgent();           // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c88ac0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c88cf0
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c89840
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c89290

    // flat union member was: const hkpMultiRayConvexAgent_vtbl* vtbl;      // classhdr: vtable access

    clib::hkInplaceArrayOf<hkpMultiRayConvexAgent__ContactPointInfo, 8> contactInfo; // 18
};

static_assert(sizeof(hkpMultiRayConvexAgent) == 0x30, "hkpMultiRayConvexAgent layout");
static_assert(offsetof(hkpMultiRayConvexAgent, memSizeAndFlags) == 0x08, "hkpMultiRayConvexAgent layout");
static_assert(offsetof(hkpMultiRayConvexAgent, referenceCount) == 0x0A, "hkpMultiRayConvexAgent layout");
static_assert(offsetof(hkpMultiRayConvexAgent, contactMgr) == 0x10, "hkpMultiRayConvexAgent layout");
static_assert(offsetof(hkpMultiRayConvexAgent, contactInfo) == 0x18, "hkpMultiRayConvexAgent layout");
