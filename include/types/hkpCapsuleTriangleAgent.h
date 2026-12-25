// hkpCapsuleTriangleAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpCollideTriangleUtil__PointTriangleDistanceCache.h"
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
struct hkpCapsuleTriangleAgent;

struct hkpCapsuleTriangleAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCapsuleTriangleAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCapsuleTriangleAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpCapsuleTriangleAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpCapsuleTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpCapsuleTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpCapsuleTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpCapsuleTriangleAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpCapsuleTriangleAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpCapsuleTriangleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpCapsuleTriangleAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpCapsuleTriangleAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpCapsuleTriangleAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpCapsuleTriangleAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpCapsuleTriangleAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpCapsuleTriangleAgent_vtbl) == 0x70, "hkpCapsuleTriangleAgent vtable");

struct hkpCapsuleTriangleAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCapsuleTriangleAgent();          // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c85500
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c84f40
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c86170
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c85910

    // flat union member was: const hkpCapsuleTriangleAgent_vtbl* vtbl;     // classhdr: vtable access

    uint16_t contactPointId[3];               // 18
    unsigned char _pad_1E[0x2];
    hkpCollideTriangleUtil__PointTriangleDistanceCache triangleCache; // 20
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(hkpCapsuleTriangleAgent) == 0x38, "hkpCapsuleTriangleAgent layout");
static_assert(offsetof(hkpCapsuleTriangleAgent, memSizeAndFlags) == 0x08, "hkpCapsuleTriangleAgent layout");
static_assert(offsetof(hkpCapsuleTriangleAgent, referenceCount) == 0x0A, "hkpCapsuleTriangleAgent layout");
static_assert(offsetof(hkpCapsuleTriangleAgent, contactMgr) == 0x10, "hkpCapsuleTriangleAgent layout");
static_assert(offsetof(hkpCapsuleTriangleAgent, contactPointId) == 0x18, "hkpCapsuleTriangleAgent layout");
static_assert(offsetof(hkpCapsuleTriangleAgent, triangleCache) == 0x20, "hkpCapsuleTriangleAgent layout");
