// hkpSphereTriangleAgent -- Havok class: only its RTTI is in the exe: the bases and vtable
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
struct hkpSphereTriangleAgent;

struct hkpSphereTriangleAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSphereTriangleAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSphereTriangleAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpSphereTriangleAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpSphereTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpSphereTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpSphereTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpSphereTriangleAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpSphereTriangleAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpSphereTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpSphereTriangleAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpSphereTriangleAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpSphereTriangleAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpSphereTriangleAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpSphereTriangleAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpSphereTriangleAgent_vtbl) == 0x70, "hkpSphereTriangleAgent vtable");

struct hkpSphereTriangleAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSphereTriangleAgent();           // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c83690
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c83210
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c83ee0
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c83980

    // flat union member was: const hkpSphereTriangleAgent_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkpSphereTriangleAgent) == 0x18, "hkpSphereTriangleAgent layout");
static_assert(offsetof(hkpSphereTriangleAgent, memSizeAndFlags) == 0x08, "hkpSphereTriangleAgent layout");
static_assert(offsetof(hkpSphereTriangleAgent, referenceCount) == 0x0A, "hkpSphereTriangleAgent layout");
static_assert(offsetof(hkpSphereTriangleAgent, contactMgr) == 0x10, "hkpSphereTriangleAgent layout");
