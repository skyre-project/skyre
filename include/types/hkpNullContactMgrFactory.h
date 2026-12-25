// hkpNullContactMgrFactory -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpContactMgrFactory at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpContactMgrFactory=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpNullContactMgr.h"
#include "types/hkpContactMgrFactory.h"

struct hkpCollidable;
struct hkpCollisionInput;
struct hkpContactMgr;
struct hkpNullContactMgrFactory;

struct hkpNullContactMgrFactory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpNullContactMgrFactory* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpNullContactMgrFactory* self);
    /* 002 */ void (*calcContentStatistics)(hkpNullContactMgrFactory* self, void* collector, void* class_);
    /* 003 */ hkpContactMgr* (*createContactMgr)(hkpNullContactMgrFactory* self, hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input);
};
static_assert(sizeof(hkpNullContactMgrFactory_vtbl) == 0x20, "hkpNullContactMgrFactory vtable");

struct hkpNullContactMgrFactory : public hkpContactMgrFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpNullContactMgrFactory();         // slot 000
    virtual hkpContactMgr* createContactMgr(hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input) override; // slot 003  retail: sub_140b5cf20

    // flat union member was: const hkpNullContactMgrFactory_vtbl* vtbl;    // classhdr: vtable access

    hkpNullContactMgr contactMgr;             // 10
};

static_assert(sizeof(hkpNullContactMgrFactory) == 0x28, "hkpNullContactMgrFactory layout");
static_assert(offsetof(hkpNullContactMgrFactory, memSizeAndFlags) == 0x08, "hkpNullContactMgrFactory layout");
static_assert(offsetof(hkpNullContactMgrFactory, referenceCount) == 0x0A, "hkpNullContactMgrFactory layout");
static_assert(offsetof(hkpNullContactMgrFactory, contactMgr) == 0x10, "hkpNullContactMgrFactory layout");
