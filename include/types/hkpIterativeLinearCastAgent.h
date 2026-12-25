// hkpIterativeLinearCastAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpIterativeLinearCastAgent;

struct hkpIterativeLinearCastAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpIterativeLinearCastAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpIterativeLinearCastAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpIterativeLinearCastAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpIterativeLinearCastAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpIterativeLinearCastAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpIterativeLinearCastAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpIterativeLinearCastAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpIterativeLinearCastAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpIterativeLinearCastAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpIterativeLinearCastAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpIterativeLinearCastAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpIterativeLinearCastAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpIterativeLinearCastAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpIterativeLinearCastAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpIterativeLinearCastAgent_vtbl) == 0x70, "hkpIterativeLinearCastAgent vtable");

struct hkpIterativeLinearCastAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpIterativeLinearCastAgent();      // slot 000
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140cc1d30

    // flat union member was: const hkpIterativeLinearCastAgent_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpIterativeLinearCastAgent) == 0x18, "hkpIterativeLinearCastAgent layout");
static_assert(offsetof(hkpIterativeLinearCastAgent, memSizeAndFlags) == 0x08, "hkpIterativeLinearCastAgent layout");
static_assert(offsetof(hkpIterativeLinearCastAgent, referenceCount) == 0x0A, "hkpIterativeLinearCastAgent layout");
static_assert(offsetof(hkpIterativeLinearCastAgent, contactMgr) == 0x10, "hkpIterativeLinearCastAgent layout");
