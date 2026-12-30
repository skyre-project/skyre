// hkpBvTreeAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpBvTreeAgent/hkpBvTreeAgent.cpp;
// keep it in step with the class file.
// REAL BASES: hkpCollisionAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCollisionAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkAabb.h"
#include "types/hkpCollisionAgent.h"

struct hkpBvTreeAgent__hkpBvAgentEntryInfo;
struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpBvTreeAgent;

struct hkpBvTreeAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBvTreeAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBvTreeAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpBvTreeAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpBvTreeAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpBvTreeAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpBvTreeAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpBvTreeAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpBvTreeAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpBvTreeAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpBvTreeAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpBvTreeAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpBvTreeAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpBvTreeAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpBvTreeAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpBvTreeAgent_vtbl) == 0x70, "hkpBvTreeAgent vtable");

struct hkpBvTreeAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBvTreeAgent();                   // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140c7d960
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c7bfd0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c7c270
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c7c520
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c7c7f0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c7d5c0
    virtual void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) override; // slot 008  retail: sub_140c7d670
    virtual void invalidateTim(hkpCollisionInput* input) override; // slot 009  retail: sub_140c7d840
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input) override; // slot 00A  retail: sub_140c7d8a0

    // flat union member was: const hkpBvTreeAgent_vtbl* vtbl;              // classhdr: vtable access

    clib::hkArrayOf<hkpBvTreeAgent__hkpBvAgentEntryInfo> collisionPartners; // 18
    unsigned char _pad_28[0x8];
    hkAabb cachedAabb;                        // 30

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void calcContentStatistics_140c7d960(char* archive /* src: GUESS (medium) */); // sub_140c7d960
};

static_assert(sizeof(hkpBvTreeAgent) == 0x50, "hkpBvTreeAgent layout");
static_assert(offsetof(hkpBvTreeAgent, memSizeAndFlags) == 0x08, "hkpBvTreeAgent layout");
static_assert(offsetof(hkpBvTreeAgent, referenceCount) == 0x0A, "hkpBvTreeAgent layout");
static_assert(offsetof(hkpBvTreeAgent, contactMgr) == 0x10, "hkpBvTreeAgent layout");
static_assert(offsetof(hkpBvTreeAgent, collisionPartners) == 0x18, "hkpBvTreeAgent layout");
static_assert(offsetof(hkpBvTreeAgent, cachedAabb) == 0x30, "hkpBvTreeAgent layout");
