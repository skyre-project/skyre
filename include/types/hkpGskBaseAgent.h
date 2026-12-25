// hkpGskBaseAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpIterativeLinearCastAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpIterativeLinearCastAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpGskCache.h"
#include "types/hkpIterativeLinearCastAgent.h"

struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpGskBaseAgent;

struct hkpGskBaseAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpGskBaseAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpGskBaseAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpGskBaseAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpGskBaseAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpGskBaseAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpGskBaseAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpGskBaseAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpGskBaseAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpGskBaseAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpGskBaseAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpGskBaseAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpGskBaseAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpGskBaseAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpGskBaseAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpGskBaseAgent_vtbl) == 0x70, "hkpGskBaseAgent vtable");

struct hkpGskBaseAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpGskBaseAgent();                  // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140cc25c0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140cc29a0
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140cc25b0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140cc2ed0
    virtual void invalidateTim(hkpCollisionInput* input) override; // slot 009  retail: sub_140cc32e0
    virtual void warpTime(float oldTime, float newTime, hkpCollisionInput* input) override; // slot 00A  retail: sub_140cc3300

    // flat union member was: const hkpGskBaseAgent_vtbl* vtbl;             // classhdr: vtable access

    hkpGskCache cache;                        // 18
    float timeOfSeparatingNormal;             // 24
    float allowedPenetration;                 // 28
    unsigned char _pad_2C[0x4];
    clib::hkVector4f separatingNormal;        // 30
};

static_assert(sizeof(hkpGskBaseAgent) == 0x40, "hkpGskBaseAgent layout");
static_assert(offsetof(hkpGskBaseAgent, memSizeAndFlags) == 0x08, "hkpGskBaseAgent layout");
static_assert(offsetof(hkpGskBaseAgent, referenceCount) == 0x0A, "hkpGskBaseAgent layout");
static_assert(offsetof(hkpGskBaseAgent, contactMgr) == 0x10, "hkpGskBaseAgent layout");
static_assert(offsetof(hkpGskBaseAgent, cache) == 0x18, "hkpGskBaseAgent layout");
static_assert(offsetof(hkpGskBaseAgent, timeOfSeparatingNormal) == 0x24, "hkpGskBaseAgent layout");
static_assert(offsetof(hkpGskBaseAgent, allowedPenetration) == 0x28, "hkpGskBaseAgent layout");
static_assert(offsetof(hkpGskBaseAgent, separatingNormal) == 0x30, "hkpGskBaseAgent layout");
