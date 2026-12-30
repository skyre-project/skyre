// hkpDeferredConstraintOwner -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConstraintOwner at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConstraintOwner=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConstraintInfo.h"
#include "types/hkpConstraintOwner.h"

struct hkpConstraintInstance;
struct hkpDeferredConstraintOwner;

struct hkpDeferredConstraintOwner_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDeferredConstraintOwner* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDeferredConstraintOwner* self);
    /* 002 */ void (*calcContentStatistics)(hkpDeferredConstraintOwner* self, void* collector, void* class_);
    /* 003 */ void (*addConstraintToCriticalLockedIsland)(hkpDeferredConstraintOwner* self, hkpConstraintInstance* constraint);
    /* 004 */ void (*removeConstraintFromCriticalLockedIsland)(hkpDeferredConstraintOwner* self, hkpConstraintInstance* constraint);
    /* 005 */ void (*addCallbackRequest)(hkpDeferredConstraintOwner* self, hkpConstraintInstance* constraint, int32_t request);
    /* 006 */ void (*checkAccessRw)(hkpDeferredConstraintOwner* self);
};
static_assert(sizeof(hkpDeferredConstraintOwner_vtbl) == 0x38, "hkpDeferredConstraintOwner vtable");

struct hkpDeferredConstraintOwner : public hkpConstraintOwner {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDeferredConstraintOwner();       // slot 000
    virtual void addConstraintToCriticalLockedIsland(hkpConstraintInstance* constraint) override; // slot 003  retail: sub_14110c470
    virtual void removeConstraintFromCriticalLockedIsland(hkpConstraintInstance* constraint) override; // slot 004  retail: sub_14110c480
    virtual void addCallbackRequest(hkpConstraintInstance* constraint, int32_t request) override; // slot 005  retail: sub_14110c450

    // flat union member was: const hkpDeferredConstraintOwner_vtbl* vtbl;  // classhdr: vtable access


    // ---- class methods ----
    SKD_METHOD void addCallbackRequest_14110c450(hkpConstraintInstance* constraint /* src: LE_MAP */, uint32_t flagBits /* src: GUESS (medium) */); // sub_14110c450
};

static_assert(sizeof(hkpDeferredConstraintOwner) == 0x20, "hkpDeferredConstraintOwner layout");
static_assert(offsetof(hkpDeferredConstraintOwner, memSizeAndFlags) == 0x08, "hkpDeferredConstraintOwner layout");
static_assert(offsetof(hkpDeferredConstraintOwner, referenceCount) == 0x0A, "hkpDeferredConstraintOwner layout");
static_assert(offsetof(hkpDeferredConstraintOwner, constraintInfo) == 0x10, "hkpDeferredConstraintOwner layout");
