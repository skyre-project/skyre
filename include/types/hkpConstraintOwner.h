// hkpConstraintOwner -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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
#include "types/hkpConstraintInfo.h"
#include "types/hkReferencedObject.h"

struct hkpConstraintInstance;
struct hkpConstraintOwner;

struct hkpConstraintOwner_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintOwner* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintOwner* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintOwner* self, void* collector, void* class_);
    /* 003 */ void (*addConstraintToCriticalLockedIsland)(hkpConstraintOwner* self, hkpConstraintInstance* constraint);
    /* 004 */ void (*removeConstraintFromCriticalLockedIsland)(hkpConstraintOwner* self, hkpConstraintInstance* constraint);
    /* 005 */ void (*addCallbackRequest)(hkpConstraintOwner* self, hkpConstraintInstance* constraint, int32_t request);
    /* 006 */ void (*checkAccessRw)(hkpConstraintOwner* self);
};
static_assert(sizeof(hkpConstraintOwner_vtbl) == 0x38, "hkpConstraintOwner vtable");

struct hkpConstraintOwner : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintOwner();               // slot 000
    virtual void addConstraintToCriticalLockedIsland(hkpConstraintInstance* constraint); // slot 003
    virtual void removeConstraintFromCriticalLockedIsland(hkpConstraintInstance* constraint); // slot 004
    virtual void addCallbackRequest(hkpConstraintInstance* constraint, int32_t request); // slot 005
    virtual void checkAccessRw();                       // slot 006

    // flat union member was: const hkpConstraintOwner_vtbl* vtbl;          // classhdr: vtable access

    hkpConstraintInfo constraintInfo;         // 10
};

static_assert(sizeof(hkpConstraintOwner) == 0x20, "hkpConstraintOwner layout");
static_assert(offsetof(hkpConstraintOwner, memSizeAndFlags) == 0x08, "hkpConstraintOwner layout");
static_assert(offsetof(hkpConstraintOwner, referenceCount) == 0x0A, "hkpConstraintOwner layout");
static_assert(offsetof(hkpConstraintOwner, constraintInfo) == 0x10, "hkpConstraintOwner layout");
