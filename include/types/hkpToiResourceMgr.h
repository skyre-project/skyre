// hkpToiResourceMgr -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkpToiResourceMgr;

struct hkpToiResourceMgr_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpToiResourceMgr* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpToiResourceMgr* self);
    /* 002 */ void (*calcContentStatistics)(hkpToiResourceMgr* self, void* collector, void* class_);
    /* 003 */ void* beginToiAndSetupResources;  // src: HAVOK_SDK
    /* 004 */ void* cannotSolve;  // src: LE_MAP
    /* 005 */ void* resourcesDepleted;  // src: LE_MAP
    /* 006 */ void* endToiAndFreeResources;  // src: HAVOK_SDK
    /* 007 */ void* getScratchpadCapacity;  // src: LE_MAP
};
static_assert(sizeof(hkpToiResourceMgr_vtbl) == 0x40, "hkpToiResourceMgr vtable");

struct hkpToiResourceMgr : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpToiResourceMgr();                // slot 000
    virtual void beginToiAndSetupResources();           // slot 003  signature unknown
    virtual void cannotSolve();                         // slot 004  signature unknown
    virtual void resourcesDepleted();                   // slot 005  signature unknown
    virtual void endToiAndFreeResources();              // slot 006  signature unknown
    virtual void getScratchpadCapacity();               // slot 007  signature unknown

    // flat union member was: const hkpToiResourceMgr_vtbl* vtbl;           // classhdr: vtable access

};

static_assert(sizeof(hkpToiResourceMgr) == 0x10, "hkpToiResourceMgr layout");
static_assert(offsetof(hkpToiResourceMgr, memSizeAndFlags) == 0x08, "hkpToiResourceMgr layout");
static_assert(offsetof(hkpToiResourceMgr, referenceCount) == 0x0A, "hkpToiResourceMgr layout");
