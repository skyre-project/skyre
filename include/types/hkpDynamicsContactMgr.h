// hkpDynamicsContactMgr -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpContactMgr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpContactMgr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpContactMgr.h"

struct hkpConstraintInstance;
struct hkpWorld;
struct hkpDynamicsContactMgr;

struct hkpDynamicsContactMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDynamicsContactMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDynamicsContactMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpDynamicsContactMgr* self, void* collector, void* class_);
    /* 003 */ uint16_t (*addContactPointImpl)(hkpDynamicsContactMgr* self, void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp);
    /* 004 */ void* reserveContactPointsImpl;  // src: HAVOK_SDK
    /* 005 */ void (*removeContactPointImpl)(hkpDynamicsContactMgr* self, uint16_t cpId, void* constraintOwner);
    /* 006 */ void (*processContactImpl)(hkpDynamicsContactMgr* self, void* bodyA, void* bodyB, void* input, void* collisionData);
    /* 007 */ void* addToiImpl;  // src: HAVOK_SDK
    /* 008 */ void (*removeToiImpl)(hkpDynamicsContactMgr* self, void* constraintOwner, void* properties);
    /* 009 */ void (*cleanup)(hkpDynamicsContactMgr* self);
    /* 00A */ void* (*getContactPointProperties)(hkpDynamicsContactMgr* self, uint16_t id);
    /* 00B */ void* (*getContactPoint)(hkpDynamicsContactMgr* self, uint16_t id);
    /* 00C */ void (*getAllContactPointIds)(hkpDynamicsContactMgr* self, void* contactPointIds);
    /* 00D */ void* getType;  // src: HAVOK_SDK
    /* 00E */ void (*toiCollisionResponseBeginCallback)(hkpDynamicsContactMgr* self, void* cp, void* inA, void* velA, void* inB, void* velB);
    /* 00F */ void* toiCollisionResponseEndCallback;  // src: HAVOK_SDK
    /* 010 */ hkpConstraintInstance* (*getConstraintInstance)(hkpDynamicsContactMgr* self);
    /* 011 */ bool (*fireCallbacksForEarliestToi)(hkpDynamicsContactMgr* self, void* event, void* rotateNormal);
    /* 012 */ void* confirmToi;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpDynamicsContactMgr_vtbl) == 0x98, "hkpDynamicsContactMgr vtable");

struct hkpDynamicsContactMgr : public hkpContactMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDynamicsContactMgr();            // slot 000
    virtual void* getContactPointProperties(uint16_t id); // slot 00A
    virtual void* getContactPoint(uint16_t id);         // slot 00B
    virtual void getAllContactPointIds(void* contactPointIds); // slot 00C
    virtual void getType();                             // slot 00D  signature unknown
    virtual void toiCollisionResponseBeginCallback(void* cp, void* inA, void* velA, void* inB, void* velB); // slot 00E
    virtual void toiCollisionResponseEndCallback();     // slot 00F  signature unknown
    virtual hkpConstraintInstance* getConstraintInstance(); // slot 010
    virtual bool fireCallbacksForEarliestToi(void* event, void* rotateNormal); // slot 011
    virtual void confirmToi();                          // slot 012  signature unknown

    // flat union member was: const hkpDynamicsContactMgr_vtbl* vtbl;       // classhdr: vtable access

    hkpWorld* world;                          // 18
};

static_assert(sizeof(hkpDynamicsContactMgr) == 0x20, "hkpDynamicsContactMgr layout");
static_assert(offsetof(hkpDynamicsContactMgr, memSizeAndFlags) == 0x08, "hkpDynamicsContactMgr layout");
static_assert(offsetof(hkpDynamicsContactMgr, referenceCount) == 0x0A, "hkpDynamicsContactMgr layout");
static_assert(offsetof(hkpDynamicsContactMgr, type) == 0x10, "hkpDynamicsContactMgr layout");
static_assert(offsetof(hkpDynamicsContactMgr, world) == 0x18, "hkpDynamicsContactMgr layout");
