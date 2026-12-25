// hkpHeightFieldAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpHeightFieldAgent;

struct hkpHeightFieldAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpHeightFieldAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpHeightFieldAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpHeightFieldAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpHeightFieldAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpHeightFieldAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpHeightFieldAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpHeightFieldAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpHeightFieldAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpHeightFieldAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpHeightFieldAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpHeightFieldAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpHeightFieldAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpHeightFieldAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpHeightFieldAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpHeightFieldAgent_vtbl) == 0x70, "hkpHeightFieldAgent vtable");

struct hkpHeightFieldAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpHeightFieldAgent();              // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_1410d26d0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_1410d2a40
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_1410d2ef0
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_1410d3b80
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_1410d32f0

    // flat union member was: const hkpHeightFieldAgent_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<uint16_t> contactPointId; // 18
};

static_assert(sizeof(hkpHeightFieldAgent) == 0x28, "hkpHeightFieldAgent layout");
static_assert(offsetof(hkpHeightFieldAgent, memSizeAndFlags) == 0x08, "hkpHeightFieldAgent layout");
static_assert(offsetof(hkpHeightFieldAgent, referenceCount) == 0x0A, "hkpHeightFieldAgent layout");
static_assert(offsetof(hkpHeightFieldAgent, contactMgr) == 0x10, "hkpHeightFieldAgent layout");
static_assert(offsetof(hkpHeightFieldAgent, contactPointId) == 0x18, "hkpHeightFieldAgent layout");
