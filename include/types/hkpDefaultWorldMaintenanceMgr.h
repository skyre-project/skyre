// hkpDefaultWorldMaintenanceMgr -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpWorldMaintenanceMgr at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpWorldMaintenanceMgr=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpWorldMaintenanceMgr.h"

struct hkpDefaultWorldMaintenanceMgr;

struct hkpDefaultWorldMaintenanceMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDefaultWorldMaintenanceMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDefaultWorldMaintenanceMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpDefaultWorldMaintenanceMgr* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
    /* 004 */ void* performMaintenance;  // src: FNV_XBOX_PDB
    /* 005 */ void* performMaintenanceNoSplit;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(hkpDefaultWorldMaintenanceMgr_vtbl) == 0x30, "hkpDefaultWorldMaintenanceMgr vtable");

struct hkpDefaultWorldMaintenanceMgr : public hkpWorldMaintenanceMgr {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDefaultWorldMaintenanceMgr();    // slot 000
    virtual void init() override;                       // slot 003  retail: sub_140b80a60
    virtual void performMaintenance() override;         // slot 004  retail: sub_140b80a80
    virtual void performMaintenanceNoSplit() override;  // slot 005  retail: sub_140b80b80

    // flat union member was: const hkpDefaultWorldMaintenanceMgr_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_10[0x4];
    float unk14;                              // 14
};

static_assert(sizeof(hkpDefaultWorldMaintenanceMgr) == 0x18, "hkpDefaultWorldMaintenanceMgr layout");
static_assert(offsetof(hkpDefaultWorldMaintenanceMgr, memSizeAndFlags) == 0x08, "hkpDefaultWorldMaintenanceMgr layout");
static_assert(offsetof(hkpDefaultWorldMaintenanceMgr, referenceCount) == 0x0A, "hkpDefaultWorldMaintenanceMgr layout");
static_assert(offsetof(hkpDefaultWorldMaintenanceMgr, unk14) == 0x14, "hkpDefaultWorldMaintenanceMgr layout");
