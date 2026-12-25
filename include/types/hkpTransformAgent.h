// hkpTransformAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpCollisionAgent;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpTransformAgent;

struct hkpTransformAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpTransformAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpTransformAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpTransformAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpTransformAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpTransformAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpTransformAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpTransformAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpTransformAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpTransformAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpTransformAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpTransformAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpTransformAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpTransformAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpTransformAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpTransformAgent_vtbl) == 0x70, "hkpTransformAgent vtable");

struct hkpTransformAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpTransformAgent();                // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140c8a590
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c8a350
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c8a1e0
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c8a050
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c89d90
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c8a4c0
    virtual void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) override; // slot 008  retail: sub_140c8a5c0
    virtual void invalidateTim(hkpCollisionInput* input) override; // slot 009  retail: sub_140c8a4f0
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input) override; // slot 00A  retail: sub_140c8a510
    virtual void removePoint(uint16_t idToRemove) override; // slot 00B  retail: sub_140c8a530
    virtual void commitPotential(uint16_t newId) override; // slot 00C  retail: sub_140c8a550
    virtual void createZombie(uint16_t idTobecomeZombie) override; // slot 00D  retail: sub_140c8a570

    // flat union member was: const hkpTransformAgent_vtbl* vtbl;           // classhdr: vtable access

    hkpCollisionAgent* childAgent;            // 18
};

static_assert(sizeof(hkpTransformAgent) == 0x20, "hkpTransformAgent layout");
static_assert(offsetof(hkpTransformAgent, memSizeAndFlags) == 0x08, "hkpTransformAgent layout");
static_assert(offsetof(hkpTransformAgent, referenceCount) == 0x0A, "hkpTransformAgent layout");
static_assert(offsetof(hkpTransformAgent, contactMgr) == 0x10, "hkpTransformAgent layout");
static_assert(offsetof(hkpTransformAgent, childAgent) == 0x18, "hkpTransformAgent layout");
