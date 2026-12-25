// hkpMultiSphereAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpMultiSphereAgent__KeyAgentPair;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpMultiSphereAgent;

struct hkpMultiSphereAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMultiSphereAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMultiSphereAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpMultiSphereAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpMultiSphereAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpMultiSphereAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpMultiSphereAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpMultiSphereAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpMultiSphereAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpMultiSphereAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpMultiSphereAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpMultiSphereAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpMultiSphereAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpMultiSphereAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpMultiSphereAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpMultiSphereAgent_vtbl) == 0x70, "hkpMultiSphereAgent vtable");

struct hkpCollisionDispatcher;  // classhdr: method type
struct hkpMultiSphereAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMultiSphereAgent();              // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c8f2a0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c8eee0
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c8eae0
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c8e8f0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c8f680

    // flat union member was: const hkpMultiSphereAgent_vtbl* vtbl;         // classhdr: vtable access

    clib::hkInplaceArrayOf<hkpMultiSphereAgent__KeyAgentPair, 64> agents; // 18

    // ---- class methods ----
    static SKD_METHOD void registerAgent(hkpCollisionDispatcher* reg /* src: GUESS (low) */); // sub_140c8e840
    SKD_METHOD void processCollision_140c8e8f0(void* a2__p, void* a3__p, void* a4__p, void* a5__p); // sub_140c8e8f0
    SKD_METHOD void linearCast_140c8eae0(void* a2__p, void* a3__p, void* a4__p, void* a5__p, void* a6__p); // sub_140c8eae0
};

static_assert(sizeof(hkpMultiSphereAgent) == 0x68, "hkpMultiSphereAgent layout");
static_assert(offsetof(hkpMultiSphereAgent, memSizeAndFlags) == 0x08, "hkpMultiSphereAgent layout");
static_assert(offsetof(hkpMultiSphereAgent, referenceCount) == 0x0A, "hkpMultiSphereAgent layout");
static_assert(offsetof(hkpMultiSphereAgent, contactMgr) == 0x10, "hkpMultiSphereAgent layout");
static_assert(offsetof(hkpMultiSphereAgent, agents) == 0x18, "hkpMultiSphereAgent layout");
