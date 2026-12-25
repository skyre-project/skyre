// hkpCapsuleCapsuleAgent -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
struct hkpCapsuleCapsuleAgent;

struct hkpCapsuleCapsuleAgent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCapsuleCapsuleAgent* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCapsuleCapsuleAgent* self);
    /* 002 */ void (*calcContentStatistics)(hkpCapsuleCapsuleAgent* self, void* collector, void* class_);
    /* 003 */ void (*getPenetrations)(hkpCapsuleCapsuleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector);
    /* 004 */ void (*getClosestPoints)(hkpCapsuleCapsuleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector);
    /* 005 */ void (*linearCast)(hkpCapsuleCapsuleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector);
    /* 006 */ void (*processCollision)(hkpCapsuleCapsuleAgent* self, hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result);
    /* 007 */ void (*cleanup)(hkpCapsuleCapsuleAgent* self, hkpConstraintOwner* info);
    /* 008 */ void (*updateShapeCollectionFilter)(hkpCapsuleCapsuleAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner);
    /* 009 */ void (*invalidateTim)(hkpCapsuleCapsuleAgent* self, hkpCollisionInput* input);
    /* 00A */ void (*warpTime)(hkpCapsuleCapsuleAgent* self, float oldTime, float newTime, hkpCollisionInput* input);
    /* 00B */ void (*removePoint)(hkpCapsuleCapsuleAgent* self, uint16_t idToRemove);
    /* 00C */ void (*commitPotential)(hkpCapsuleCapsuleAgent* self, uint16_t newId);
    /* 00D */ void (*createZombie)(hkpCapsuleCapsuleAgent* self, uint16_t idTobecomeZombie);
};
static_assert(sizeof(hkpCapsuleCapsuleAgent_vtbl) == 0x70, "hkpCapsuleCapsuleAgent vtable");

struct hkpCapsuleCapsuleAgent : public hkpIterativeLinearCastAgent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCapsuleCapsuleAgent();           // slot 000
    virtual void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector) override; // slot 003  retail: sub_140c84790
    virtual void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) override; // slot 004  retail: sub_140c84390
    virtual void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) override; // slot 006  retail: sub_140c84b20
    virtual void cleanup(hkpConstraintOwner* info) override; // slot 007  retail: sub_140c849b0

    // flat union member was: const hkpCapsuleCapsuleAgent_vtbl* vtbl;      // classhdr: vtable access

    uint16_t contactPointId[3];               // 18
    unsigned char _pad_1E[0x2];
};

static_assert(sizeof(hkpCapsuleCapsuleAgent) == 0x20, "hkpCapsuleCapsuleAgent layout");
static_assert(offsetof(hkpCapsuleCapsuleAgent, memSizeAndFlags) == 0x08, "hkpCapsuleCapsuleAgent layout");
static_assert(offsetof(hkpCapsuleCapsuleAgent, referenceCount) == 0x0A, "hkpCapsuleCapsuleAgent layout");
static_assert(offsetof(hkpCapsuleCapsuleAgent, contactMgr) == 0x10, "hkpCapsuleCapsuleAgent layout");
static_assert(offsetof(hkpCapsuleCapsuleAgent, contactPointId) == 0x18, "hkpCapsuleCapsuleAgent layout");
