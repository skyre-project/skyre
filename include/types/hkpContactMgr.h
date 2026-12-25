// hkpContactMgr -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkpContactMgr;

struct hkpContactMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpContactMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpContactMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpContactMgr* self, void* collector, void* class_);
    /* 003 */ uint16_t (*addContactPointImpl)(hkpContactMgr* self, void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp);
    /* 004 */ void* reserveContactPointsImpl;  // src: HAVOK_SDK
    /* 005 */ void (*removeContactPointImpl)(hkpContactMgr* self, uint16_t cpId, void* constraintOwner);
    /* 006 */ void (*processContactImpl)(hkpContactMgr* self, void* bodyA, void* bodyB, void* input, void* collisionData);
    /* 007 */ void* addToiImpl;  // src: HAVOK_SDK
    /* 008 */ void (*removeToiImpl)(hkpContactMgr* self, void* constraintOwner, void* properties);
    /* 009 */ void (*cleanup)(hkpContactMgr* self);
};
static_assert(sizeof(hkpContactMgr_vtbl) == 0x50, "hkpContactMgr vtable");

struct hkpContactMgr : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpContactMgr();                    // slot 000
    virtual uint16_t addContactPointImpl(void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp); // slot 003
    virtual void reserveContactPointsImpl();            // slot 004  signature unknown
    virtual void removeContactPointImpl(uint16_t cpId, void* constraintOwner); // slot 005
    virtual void processContactImpl(void* bodyA, void* bodyB, void* input, void* collisionData); // slot 006
    virtual void addToiImpl();                          // slot 007  signature unknown
    virtual void removeToiImpl(void* constraintOwner, void* properties); // slot 008
    virtual void cleanup();                             // slot 009

    // flat union member was: const hkpContactMgr_vtbl* vtbl;               // classhdr: vtable access

    int32_t type;                             // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkpContactMgr) == 0x18, "hkpContactMgr layout");
static_assert(offsetof(hkpContactMgr, memSizeAndFlags) == 0x08, "hkpContactMgr layout");
static_assert(offsetof(hkpContactMgr, referenceCount) == 0x0A, "hkpContactMgr layout");
static_assert(offsetof(hkpContactMgr, type) == 0x10, "hkpContactMgr layout");
