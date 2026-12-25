// hkpListAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpAgent1nTrack.h"
#include "types/hkpCollisionAgent.h"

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
struct hkpListAgent;

struct hkpListAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpListAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpListAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpListAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpListAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpListAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpListAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpListAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpListAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpListAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpListAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpListAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpListAgent_vtbl) == 0x70, "hkpListAgent vtable");

struct hkpListAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpListAgent();                     // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140c8b360
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c8b2d0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c8b2a0
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c8b260
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c8b090
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c8b3a0
    virtual void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) override; // slot 008  retail: sub_140c8b300
    virtual void invalidateTim(hkpCollisionInput* input) override; // slot 009  retail: sub_140c8b380
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input) override; // slot 00A  retail: sub_140c8b390

    // flat union member was: const hkpListAgent_vtbl* vtbl;                // classhdr: vtable access

    hkpCollisionDispatcher* dispatcher;       // 18
    hkpAgent1nTrack agentTrack;               // 20

    // ---- class methods ----
    SKD_METHOD long long getClosestPoints_140c8b2a0(hkpCdBody* bodyA /* src: LE_MAP */, hkpCdBody* bodyB /* src: LE_MAP */, hkpCollisionInput* input /* src: LE_MAP */, hkpCdPointCollector* pointDetails /* src: LE_MAP */); // sub_140c8b2a0
    SKD_METHOD __int64 getPenetrations_140c8b2d0(__int64 bodyA, __int64 bodyB, __int64 input, __int64 collector); // sub_140c8b2d0
};

static_assert(sizeof(hkpListAgent) == 0x30, "hkpListAgent layout");
static_assert(offsetof(hkpListAgent, memSizeAndFlags) == 0x08, "hkpListAgent layout");
static_assert(offsetof(hkpListAgent, referenceCount) == 0x0A, "hkpListAgent layout");
static_assert(offsetof(hkpListAgent, contactMgr) == 0x10, "hkpListAgent layout");
static_assert(offsetof(hkpListAgent, dispatcher) == 0x18, "hkpListAgent layout");
static_assert(offsetof(hkpListAgent, agentTrack) == 0x20, "hkpListAgent layout");
