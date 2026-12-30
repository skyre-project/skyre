// hkpSphereSphereAgent -- Havok class: only its RTTI is in the exe: the bases and vtable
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
struct hkpSphereSphereAgent;

struct hkpSphereSphereAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSphereSphereAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSphereSphereAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpSphereSphereAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpSphereSphereAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpSphereSphereAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpSphereSphereAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpSphereSphereAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpSphereSphereAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpSphereSphereAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpSphereSphereAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpSphereSphereAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpSphereSphereAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpSphereSphereAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpSphereSphereAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpSphereSphereAgent_vtbl) == 0x70, "hkpSphereSphereAgent vtable");

struct hkpSphereSphereAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSphereSphereAgent();             // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c81970
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c81610
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c813f0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c81a90

    // flat union member was: const hkpSphereSphereAgent_vtbl* vtbl;        // classhdr: vtable access

    uint16_t contactPointId;                  // 18  // src: GUESS (confidence: medium) (id returned when the contact point was added)
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(hkpSphereSphereAgent) == 0x20, "hkpSphereSphereAgent layout");
static_assert(offsetof(hkpSphereSphereAgent, memSizeAndFlags) == 0x08, "hkpSphereSphereAgent layout");
static_assert(offsetof(hkpSphereSphereAgent, referenceCount) == 0x0A, "hkpSphereSphereAgent layout");
static_assert(offsetof(hkpSphereSphereAgent, contactMgr) == 0x10, "hkpSphereSphereAgent layout");
static_assert(offsetof(hkpSphereSphereAgent, contactPointId) == 0x18, "hkpSphereSphereAgent layout");
