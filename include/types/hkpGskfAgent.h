// hkpGskfAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpGskBaseAgent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpGskBaseAgent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpGskCache.h"
#include "types/hkpGskManifold.h"
#include "types/hkpGskBaseAgent.h"

struct hkpCdBody;
struct hkpCdBodyPairCollector;
struct hkpCdPointCollector;
struct hkpCollisionInput;
struct hkpConstraintOwner;
struct hkpContactMgr;
struct hkpLinearCastCollisionInput;
struct hkpProcessCollisionInput;
struct hkpProcessCollisionOutput;
struct hkpGskfAgent;

struct hkpGskfAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpGskfAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpGskfAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpGskfAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpGskfAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpGskfAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpGskfAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpGskfAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpGskfAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpGskfAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpGskfAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpGskfAgent_vtbl) == 0x70, "hkpGskfAgent vtable");

struct hkpGskfAgent : public hkpGskBaseAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpGskfAgent();                     // slot 000
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140cc3430
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140cc3620
    virtual void removePoint(uint16_t idToRemove) override; // slot 00B  retail: sub_140cc3660
    virtual void commitPotential(uint16_t newId) override; // slot 00C  retail: sub_140cc36a0
    virtual void createZombie(uint16_t idTobecomeZombie) override; // slot 00D  retail: sub_140cc36f0

    // flat union member was: const hkpGskfAgent_vtbl* vtbl;                // classhdr: vtable access

    hkpGskManifold manifold;                  // 40
    unsigned char _pad_84[0xC];

    // ---- class methods ----
    static SKD_METHOD long long registerAgent(long long self /* src: GUESS (low) */); // sub_140cc33f0
    SKD_METHOD void commitPotential_140cc36a0(uint16_t val); // sub_140cc36a0
};

static_assert(sizeof(hkpGskfAgent) == 0x90, "hkpGskfAgent layout");
static_assert(offsetof(hkpGskfAgent, memSizeAndFlags) == 0x08, "hkpGskfAgent layout");
static_assert(offsetof(hkpGskfAgent, referenceCount) == 0x0A, "hkpGskfAgent layout");
static_assert(offsetof(hkpGskfAgent, contactMgr) == 0x10, "hkpGskfAgent layout");
static_assert(offsetof(hkpGskfAgent, cache) == 0x18, "hkpGskfAgent layout");
static_assert(offsetof(hkpGskfAgent, timeOfSeparatingNormal) == 0x24, "hkpGskfAgent layout");
static_assert(offsetof(hkpGskfAgent, allowedPenetration) == 0x28, "hkpGskfAgent layout");
static_assert(offsetof(hkpGskfAgent, separatingNormal) == 0x30, "hkpGskfAgent layout");
static_assert(offsetof(hkpGskfAgent, manifold) == 0x40, "hkpGskfAgent layout");
