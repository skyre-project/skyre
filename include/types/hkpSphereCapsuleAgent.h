// hkpSphereCapsuleAgent -- Havok class: only its RTTI is in the exe: the bases and vtable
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
struct hkpSphereCapsuleAgent;

struct hkpSphereCapsuleAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSphereCapsuleAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSphereCapsuleAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpSphereCapsuleAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpSphereCapsuleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpSphereCapsuleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpSphereCapsuleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpSphereCapsuleAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpSphereCapsuleAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpSphereCapsuleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpSphereCapsuleAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpSphereCapsuleAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpSphereCapsuleAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpSphereCapsuleAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpSphereCapsuleAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpSphereCapsuleAgent_vtbl) == 0x70, "hkpSphereCapsuleAgent vtable");

struct hkpSphereCapsuleAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSphereCapsuleAgent();            // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c82370
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c81c70
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c82b70
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c82520

    // flat union member was: const hkpSphereCapsuleAgent_vtbl* vtbl;       // classhdr: vtable access

    uint16_t contactPointId;                  // 18  // src: GUESS (confidence: medium) (id returned by the contact manager, 0xFFFF means none)
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(hkpSphereCapsuleAgent) == 0x20, "hkpSphereCapsuleAgent layout");
static_assert(offsetof(hkpSphereCapsuleAgent, memSizeAndFlags) == 0x08, "hkpSphereCapsuleAgent layout");
static_assert(offsetof(hkpSphereCapsuleAgent, referenceCount) == 0x0A, "hkpSphereCapsuleAgent layout");
static_assert(offsetof(hkpSphereCapsuleAgent, contactMgr) == 0x10, "hkpSphereCapsuleAgent layout");
static_assert(offsetof(hkpSphereCapsuleAgent, contactPointId) == 0x18, "hkpSphereCapsuleAgent layout");
