// hkpShapeCollectionAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpShapeCollectionAgent/hkpShapeCollectionAgent.cpp;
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
struct hkpShapeCollectionAgent__KeyAgentPair;
struct hkpShapeCollectionAgent;

struct hkpShapeCollectionAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpShapeCollectionAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpShapeCollectionAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpShapeCollectionAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpShapeCollectionAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpShapeCollectionAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpShapeCollectionAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpShapeCollectionAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpShapeCollectionAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpShapeCollectionAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpShapeCollectionAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpShapeCollectionAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpShapeCollectionAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpShapeCollectionAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpShapeCollectionAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpShapeCollectionAgent_vtbl) == 0x70, "hkpShapeCollectionAgent vtable");

struct hkpShapeCollectionAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpShapeCollectionAgent();          // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c8dd90
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c8daa0
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c8d750
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c8d5f0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c8e090
    virtual void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) override; // slot 008  retail: sub_140c8e110
    virtual void invalidateTim(hkpCollisionInput* input) override; // slot 009  retail: sub_140c8e370
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input) override; // slot 00A  retail: sub_140c8e3e0

    // flat union member was: const hkpShapeCollectionAgent_vtbl* vtbl;     // classhdr: vtable access

    clib::hkInplaceArrayOf<hkpShapeCollectionAgent__KeyAgentPair, 64> agents; // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(void** bodyInfo /* src: GUESS (medium) */, char* stateCtx /* src: GUESS (medium) */, char** dispCtx /* src: GUESS (medium) */, char* a5); // sub_140c8e460
};

static_assert(sizeof(hkpShapeCollectionAgent) == 0x68, "hkpShapeCollectionAgent layout");
static_assert(offsetof(hkpShapeCollectionAgent, memSizeAndFlags) == 0x08, "hkpShapeCollectionAgent layout");
static_assert(offsetof(hkpShapeCollectionAgent, referenceCount) == 0x0A, "hkpShapeCollectionAgent layout");
static_assert(offsetof(hkpShapeCollectionAgent, contactMgr) == 0x10, "hkpShapeCollectionAgent layout");
static_assert(offsetof(hkpShapeCollectionAgent, agents) == 0x18, "hkpShapeCollectionAgent layout");
