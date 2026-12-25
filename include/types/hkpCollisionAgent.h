// hkpCollisionAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpCollisionAgent;

struct hkpCollisionAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCollisionAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCollisionAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpCollisionAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpCollisionAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpCollisionAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpCollisionAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpCollisionAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpCollisionAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpCollisionAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpCollisionAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpCollisionAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpCollisionAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpCollisionAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpCollisionAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpCollisionAgent_vtbl) == 0x70, "hkpCollisionAgent vtable");

struct hkpCollisionAgent : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCollisionAgent();                // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector); // slot 003
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector); // slot 004
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector); // slot 005
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result); // slot 006
    virtual void cleanup(hkpConstraintOwner* info);     // slot 007
    virtual void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner); // slot 008
    virtual void invalidateTim(hkpCollisionInput* input); // slot 009
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input); // slot 00A
    virtual void removePoint(uint16_t idToRemove);      // slot 00B
    virtual void commitPotential(uint16_t newId);       // slot 00C
    virtual void createZombie(uint16_t idTobecomeZombie); // slot 00D

    // flat union member was: const hkpCollisionAgent_vtbl* vtbl;           // classhdr: vtable access

    hkpContactMgr* contactMgr;                // 10
};

static_assert(sizeof(hkpCollisionAgent) == 0x18, "hkpCollisionAgent layout");
static_assert(offsetof(hkpCollisionAgent, memSizeAndFlags) == 0x08, "hkpCollisionAgent layout");
static_assert(offsetof(hkpCollisionAgent, referenceCount) == 0x0A, "hkpCollisionAgent layout");
static_assert(offsetof(hkpCollisionAgent, contactMgr) == 0x10, "hkpCollisionAgent layout");
