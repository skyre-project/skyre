// hkpWorldMaintenanceMgr -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkpWorldMaintenanceMgr;

struct hkpWorldMaintenanceMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorldMaintenanceMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpWorldMaintenanceMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpWorldMaintenanceMgr* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
    /* 004 */ void* performMaintenance;  // src: LE_MAP
    /* 005 */ void* performMaintenanceNoSplit;  // src: LE_MAP
};
static_assert(sizeof(hkpWorldMaintenanceMgr_vtbl) == 0x30, "hkpWorldMaintenanceMgr vtable");

struct hkpWorldMaintenanceMgr : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorldMaintenanceMgr();           // slot 000
    virtual void init();                                // slot 003  signature unknown
    virtual void performMaintenance();                  // slot 004  signature unknown
    virtual void performMaintenanceNoSplit();           // slot 005  signature unknown

    // flat union member was: const hkpWorldMaintenanceMgr_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkpWorldMaintenanceMgr) == 0x10, "hkpWorldMaintenanceMgr layout");
static_assert(offsetof(hkpWorldMaintenanceMgr, memSizeAndFlags) == 0x08, "hkpWorldMaintenanceMgr layout");
static_assert(offsetof(hkpWorldMaintenanceMgr, referenceCount) == 0x0A, "hkpWorldMaintenanceMgr layout");
