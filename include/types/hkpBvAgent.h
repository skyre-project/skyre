// hkpBvAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpBvAgent/hkpBvAgent.cpp;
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
struct hkpCollisionAgent;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpBvAgent;

struct hkpBvAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBvAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBvAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpBvAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpBvAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpBvAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpBvAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpBvAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpBvAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpBvAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpBvAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpBvAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpBvAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpBvAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpBvAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpBvAgent_vtbl) == 0x70, "hkpBvAgent vtable");

struct hkpBvAgent : public hkpCollisionAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBvAgent();                       // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c7aeb0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c7ab10
    virtual void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector) override; // slot 005  retail: sub_140c7a700
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c7a4f0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c7b250
    virtual void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) override; // slot 008  retail: sub_140c7b2b0
    virtual void invalidateTim(hkpCollisionInput* input) override; // slot 009  retail: sub_140c7b360
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input) override; // slot 00A  retail: sub_140c7b3a0
    virtual void removePoint(uint16_t idToRemove) override; // slot 00B  retail: sub_140c7b400
    virtual void commitPotential(uint16_t newId) override; // slot 00C  retail: sub_140c7b420
    virtual void createZombie(uint16_t idTobecomeZombie) override; // slot 00D  retail: sub_140c7b440

    // flat union member was: const hkpBvAgent_vtbl* vtbl;                  // classhdr: vtable access

    hkpCollisionAgent* boundingVolumeAgent;   // 18
    hkpCollisionAgent* childAgent;            // 20

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* sub_140c7b510(char* bodyA, char* bodyB, char* input, void* mgr); // sub_140c7b510
};

static_assert(sizeof(hkpBvAgent) == 0x28, "hkpBvAgent layout");
static_assert(offsetof(hkpBvAgent, memSizeAndFlags) == 0x08, "hkpBvAgent layout");
static_assert(offsetof(hkpBvAgent, referenceCount) == 0x0A, "hkpBvAgent layout");
static_assert(offsetof(hkpBvAgent, contactMgr) == 0x10, "hkpBvAgent layout");
static_assert(offsetof(hkpBvAgent, boundingVolumeAgent) == 0x18, "hkpBvAgent layout");
static_assert(offsetof(hkpBvAgent, childAgent) == 0x20, "hkpBvAgent layout");
