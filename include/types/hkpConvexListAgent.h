// hkpConvexListAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpPredGskfAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpPredGskfAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpGskCache.h"
#include "types/hkpGskManifold.h"
#include "types/hkpPredGskfAgent.h"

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
struct hkpConvexListAgent;

struct hkpConvexListAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexListAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexListAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexListAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpConvexListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpConvexListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpConvexListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpConvexListAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpConvexListAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpConvexListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpConvexListAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpConvexListAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpConvexListAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpConvexListAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpConvexListAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpConvexListAgent_vtbl) == 0x70, "hkpConvexListAgent vtable");

struct hkpConvexListAgent : public hkpPredGskfAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexListAgent();               // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140c8c7c0
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c8c610
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c8c420
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c8c2a0
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c8bcd0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c8c820
    virtual void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) override; // slot 008  retail: sub_140c8c760
    virtual void invalidateTim(hkpCollisionInput* input) override; // slot 009  retail: sub_140c8c7e0
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input) override; // slot 00A  retail: sub_140c8c800
    virtual void removePoint(uint16_t idToRemove) override; // slot 00B  retail: sub_140c8c890
    virtual void commitPotential(uint16_t newId) override; // slot 00C  retail: sub_140c8c8b0
    virtual void createZombie(uint16_t idTobecomeZombie) override; // slot 00D  retail: sub_140c8c8d0

    // flat union member was: const hkpConvexListAgent_vtbl* vtbl;          // classhdr: vtable access

    hkpCollisionDispatcher* dispatcher;       // 90
    bool inGskMode;                           // 98
    bool processFunctionCalled;               // 99
    int16_t inStreamModeCounter;              // 9A
    unsigned char _pad_9C[0x4];
};

static_assert(sizeof(hkpConvexListAgent) == 0xA0, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, memSizeAndFlags) == 0x08, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, referenceCount) == 0x0A, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, contactMgr) == 0x10, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, cache) == 0x18, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, timeOfSeparatingNormal) == 0x24, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, allowedPenetration) == 0x28, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, separatingNormal) == 0x30, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, manifold) == 0x40, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, dispatcher) == 0x90, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, inGskMode) == 0x98, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, processFunctionCalled) == 0x99, "hkpConvexListAgent layout");
static_assert(offsetof(hkpConvexListAgent, inStreamModeCounter) == 0x9A, "hkpConvexListAgent layout");
