// hkpNullContactMgr -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpNullContactMgr;

struct hkpNullContactMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpNullContactMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpNullContactMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpNullContactMgr* self, void* collector, void* class_);
    /* 003 */ uint16_t (*addContactPointImpl)(hkpNullContactMgr* self, void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp);
    /* 004 */ void* reserveContactPointsImpl;  // src: HAVOK_SDK
    /* 005 */ void (*removeContactPointImpl)(hkpNullContactMgr* self, uint16_t cpId, void* constraintOwner);
    /* 006 */ void (*processContactImpl)(hkpNullContactMgr* self, void* bodyA, void* bodyB, void* input, void* collisionData);
    /* 007 */ void* addToiImpl;  // src: HAVOK_SDK
    /* 008 */ void (*removeToiImpl)(hkpNullContactMgr* self, void* constraintOwner, void* properties);
    /* 009 */ void (*cleanup)(hkpNullContactMgr* self);
};
static_assert(sizeof(hkpNullContactMgr_vtbl) == 0x50, "hkpNullContactMgr vtable");

struct hkpNullContactMgr : public hkpContactMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpNullContactMgr();                // slot 000
    virtual uint16_t addContactPointImpl(void* bodyA, void* bodyB, void* input, void* output, void* contactCache, void* cp) override; // slot 003  retail: sub_140b5ceb0
    virtual void reserveContactPointsImpl() override;   // slot 004  retail: sub_140b5d6c0
    virtual void removeContactPointImpl(uint16_t cpId, void* constraintOwner) override; // slot 005  retail: sub_140b5d6a0
    virtual void processContactImpl(void* bodyA, void* bodyB, void* input, void* collisionData) override; // slot 006  retail: sub_140b5d690
    virtual void addToiImpl() override;                 // slot 007  retail: sub_140b5cec0
    virtual void removeToiImpl(void* constraintOwner, void* properties) override; // slot 008  retail: sub_140b5d6b0
    virtual void cleanup() override;                    // slot 009  retail: sub_140b5cf10

    // flat union member was: const hkpNullContactMgr_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(hkpNullContactMgr) == 0x18, "hkpNullContactMgr layout");
static_assert(offsetof(hkpNullContactMgr, memSizeAndFlags) == 0x08, "hkpNullContactMgr layout");
static_assert(offsetof(hkpNullContactMgr, referenceCount) == 0x0A, "hkpNullContactMgr layout");
static_assert(offsetof(hkpNullContactMgr, type) == 0x10, "hkpNullContactMgr layout");
