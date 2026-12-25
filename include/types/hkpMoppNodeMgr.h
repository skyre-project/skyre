// hkpMoppNodeMgr -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkpMoppNodeMgr;

struct hkpMoppNodeMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppNodeMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMoppNodeMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpMoppNodeMgr* self, void* collector, void* class_);
    /* 003 */ void* releaseNode;  // src: LE_MAP
    /* 004 */ void* getFreeNodes;  // src: LE_MAP
};
static_assert(sizeof(hkpMoppNodeMgr_vtbl) == 0x28, "hkpMoppNodeMgr vtable");

struct hkpMoppNodeMgr : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppNodeMgr();                   // slot 000
    virtual void releaseNode();                         // slot 003  signature unknown
    virtual void getFreeNodes();                        // slot 004  signature unknown

    // flat union member was: const hkpMoppNodeMgr_vtbl* vtbl;              // classhdr: vtable access

};

static_assert(sizeof(hkpMoppNodeMgr) == 0x10, "hkpMoppNodeMgr layout");
static_assert(offsetof(hkpMoppNodeMgr, memSizeAndFlags) == 0x08, "hkpMoppNodeMgr layout");
static_assert(offsetof(hkpMoppNodeMgr, referenceCount) == 0x0A, "hkpMoppNodeMgr layout");
