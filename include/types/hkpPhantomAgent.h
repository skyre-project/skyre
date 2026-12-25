// hkpPhantomAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpCollisionAgent.h"

struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollidable;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpPhantomCallbackShape;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpPhantomAgent;

struct hkpPhantomAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPhantomAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPhantomAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpPhantomAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpPhantomAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpPhantomAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpPhantomAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpPhantomAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpPhantomAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpPhantomAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpPhantomAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpPhantomAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpPhantomAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpPhantomAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpPhantomAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpPhantomAgent_vtbl) == 0x70, "hkpPhantomAgent vtable");

struct hkpPhantomAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPhantomAgent();                  // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c80f40
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c80f90
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c80fb0
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c80f80
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c80fd0

    // flat union member was: const hkpPhantomAgent_vtbl* vtbl;             // classhdr: vtable access

    hkpCollidable* collidableA;               // 18
    hkpCollidable* collidableB;               // 20
    hkpPhantomCallbackShape* shapeA;          // 28
    hkpPhantomCallbackShape* shapeB;          // 30
    int32_t bodyTypeA;                        // 38
    int32_t bodyTypeB;                        // 3C
};

static_assert(sizeof(hkpPhantomAgent) == 0x40, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, memSizeAndFlags) == 0x08, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, referenceCount) == 0x0A, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, contactMgr) == 0x10, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, collidableA) == 0x18, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, collidableB) == 0x20, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, shapeA) == 0x28, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, shapeB) == 0x30, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, bodyTypeA) == 0x38, "hkpPhantomAgent layout");
static_assert(offsetof(hkpPhantomAgent, bodyTypeB) == 0x3C, "hkpPhantomAgent layout");
