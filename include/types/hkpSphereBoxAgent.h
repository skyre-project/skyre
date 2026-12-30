// hkpSphereBoxAgent -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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
struct hkpSphereBoxAgent;

struct hkpSphereBoxAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSphereBoxAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSphereBoxAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpSphereBoxAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpSphereBoxAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpSphereBoxAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpSphereBoxAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpSphereBoxAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpSphereBoxAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpSphereBoxAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpSphereBoxAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpSphereBoxAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpSphereBoxAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpSphereBoxAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpSphereBoxAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpSphereBoxAgent_vtbl) == 0x70, "hkpSphereBoxAgent vtable");

struct hkpSphereBoxAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSphereBoxAgent();                // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c870c0
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c86a90
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c86710
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c87240

    // flat union member was: const hkpSphereBoxAgent_vtbl* vtbl;           // classhdr: vtable access

    uint16_t contactPointId;                  // 18  // src: GUESS (confidence: medium) (id handed to the contact manager for removal, 0xFFFF means none)
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(hkpSphereBoxAgent) == 0x20, "hkpSphereBoxAgent layout");
static_assert(offsetof(hkpSphereBoxAgent, memSizeAndFlags) == 0x08, "hkpSphereBoxAgent layout");
static_assert(offsetof(hkpSphereBoxAgent, referenceCount) == 0x0A, "hkpSphereBoxAgent layout");
static_assert(offsetof(hkpSphereBoxAgent, contactMgr) == 0x10, "hkpSphereBoxAgent layout");
static_assert(offsetof(hkpSphereBoxAgent, contactPointId) == 0x18, "hkpSphereBoxAgent layout");
