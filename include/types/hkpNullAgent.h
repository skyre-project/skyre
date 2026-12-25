// hkpNullAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpNullAgent;

struct hkpNullAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpNullAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpNullAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpNullAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpNullAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpNullAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpNullAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpNullAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpNullAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpNullAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpNullAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpNullAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpNullAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpNullAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpNullAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpNullAgent_vtbl) == 0x70, "hkpNullAgent vtable");

struct hkpNullAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpNullAgent();                     // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140b3cd40
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140b3cd30
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140b3cd50
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140b3cd60
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140b3cd20

    // flat union member was: const hkpNullAgent_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(hkpNullAgent) == 0x18, "hkpNullAgent layout");
static_assert(offsetof(hkpNullAgent, memSizeAndFlags) == 0x08, "hkpNullAgent layout");
static_assert(offsetof(hkpNullAgent, referenceCount) == 0x0A, "hkpNullAgent layout");
static_assert(offsetof(hkpNullAgent, contactMgr) == 0x10, "hkpNullAgent layout");
