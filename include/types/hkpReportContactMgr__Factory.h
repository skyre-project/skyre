// hkpReportContactMgr::Factory -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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
#include "types/hkpContactMgrFactory.h"

struct hkpCollidable;
struct hkpCollisionInput;
struct hkpContactMgr;
struct hkpReportContactMgr__Factory;

struct hkpReportContactMgr__Factory_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpReportContactMgr__Factory* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpReportContactMgr__Factory* self);
    /* 002 */ void (*calcContentStatistics)(hkpReportContactMgr__Factory* self, void* collector, void* class_);
    /* 003 */ hkpContactMgr* (*createContactMgr)(hkpReportContactMgr__Factory* self, hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input);
};
static_assert(sizeof(hkpReportContactMgr__Factory_vtbl) == 0x20, "hkpReportContactMgr__Factory vtable");

struct hkpReportContactMgr__Factory : public hkpContactMgrFactory {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpReportContactMgr__Factory();     // slot 000
    virtual hkpContactMgr* createContactMgr(hkpCollidable* a, hkpCollidable* b, hkpCollisionInput* input) override; // slot 003  retail: sub_140b7eb80

    // flat union member was: const hkpReportContactMgr__Factory_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpReportContactMgr__Factory) == 0x10, "hkpReportContactMgr__Factory layout");
static_assert(offsetof(hkpReportContactMgr__Factory, memSizeAndFlags) == 0x08, "hkpReportContactMgr__Factory layout");
static_assert(offsetof(hkpReportContactMgr__Factory, referenceCount) == 0x0A, "hkpReportContactMgr__Factory layout");
