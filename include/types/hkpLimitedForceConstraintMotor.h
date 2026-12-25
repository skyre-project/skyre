// hkpLimitedForceConstraintMotor -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264430), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConstraintMotor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConstraintMotor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConstraintMotor.h"

struct hkpConstraintMotor;
struct hkpLimitedForceConstraintMotor;

struct hkpLimitedForceConstraintMotor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpLimitedForceConstraintMotor* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpLimitedForceConstraintMotor* self);
    /* 002 */ void (*calcContentStatistics)(hkpLimitedForceConstraintMotor* self, void* collector, void* class_);
    /* 003 */ hkpConstraintMotor* (*clone)(hkpLimitedForceConstraintMotor* self);
};
static_assert(sizeof(hkpLimitedForceConstraintMotor_vtbl) == 0x20, "hkpLimitedForceConstraintMotor vtable");

struct hkpLimitedForceConstraintMotor : public hkpConstraintMotor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpLimitedForceConstraintMotor();   // slot 000

    // flat union member was: const hkpLimitedForceConstraintMotor_vtbl* vtbl; // classhdr: vtable access

    float minForce;                           // 18
    float maxForce;                           // 1C
};

static_assert(sizeof(hkpLimitedForceConstraintMotor) == 0x20, "hkpLimitedForceConstraintMotor layout");
static_assert(offsetof(hkpLimitedForceConstraintMotor, memSizeAndFlags) == 0x08, "hkpLimitedForceConstraintMotor layout");
static_assert(offsetof(hkpLimitedForceConstraintMotor, referenceCount) == 0x0A, "hkpLimitedForceConstraintMotor layout");
static_assert(offsetof(hkpLimitedForceConstraintMotor, type) == 0x10, "hkpLimitedForceConstraintMotor layout");
static_assert(offsetof(hkpLimitedForceConstraintMotor, minForce) == 0x18, "hkpLimitedForceConstraintMotor layout");
static_assert(offsetof(hkpLimitedForceConstraintMotor, maxForce) == 0x1C, "hkpLimitedForceConstraintMotor layout");
